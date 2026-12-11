#pragma once

#include <antlr4-runtime.h>
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>

#include "ast.hpp"
#include "idkLexer.h"
#include "idkParser.h"
#include "json.hpp"
#include "monomorph.hpp"
#include "preproc.hpp"
#include "sema.hpp"

class LspErrorListener : public antlr4::BaseErrorListener {
public:
    struct Diag {
        int line = 0;
        int col  = 0;
        std::string msg;
    };
    std::vector<Diag> diags;

    void syntaxError (antlr4::Recognizer *, antlr4::Token *, size_t line, size_t charPositionInLine,
                      const std::string &msg, std::exception_ptr) override {
        diags.push_back ({static_cast<int> (line > 0 ? line - 1 : 0), static_cast<int> (charPositionInLine), msg});
    }
};

class IdkLspServer {
    struct DocState {
        std::string text;
        Program prog;
        bool valid_ast = false;
    };

    std::unordered_map<std::string, DocState> docs_;
    bool running_ = true;

    static std::string uri_to_path (const std::string &uri) {
        if (uri.rfind ("file://", 0) == 0) return uri.substr (7);
        return uri;
    }

    static std::string type_to_str (const Type &t) {
        switch (t.kind) {
            case Type::Kind::Prim: return t.name;
            case Type::Kind::Named: {
                std::string s = t.name;
                if (!t.generic_args.empty ()) {
                    s += "[";
                    for (size_t i = 0; i < t.generic_args.size (); ++i) {
                        if (i > 0) s += ", ";
                        s += type_to_str (t.generic_args[i]);
                    }
                    s += "]";
                }
                return s;
            }
            case Type::Kind::Ptr: return std::string ("*") + (t.is_const ? "const " : "") + (t.inner ? type_to_str (*t.inner) : "");
            case Type::Kind::Slice: return "[]" + (t.inner ? type_to_str (*t.inner) : "");
            case Type::Kind::Array: return "[" + t.array_len + "]" + (t.inner ? type_to_str (*t.inner) : "");
            case Type::Kind::FnPtr: {
                std::string s = "fn(";
                for (size_t i = 0; i < t.fn_params.size (); ++i) {
                    if (i > 0) s += ", ";
                    s += type_to_str (t.fn_params[i]);
                }
                s += ") -> " + (t.inner ? type_to_str (*t.inner) : "void");
                return s;
            }
        }
        return "";
    }

    static std::string fn_sig_str (const FnDecl &fn) {
        std::string s = "fn " + fn.name;
        if (!fn.generic_params.empty ()) {
            s += "[";
            for (size_t i = 0; i < fn.generic_params.size (); ++i) {
                if (i > 0) s += ", ";
                s += fn.generic_params[i];
            }
            s += "]";
        }
        s += "(";
        for (size_t i = 0; i < fn.params.size (); ++i) {
            if (i > 0) s += ", ";
            s += fn.params[i].name + ": " + type_to_str (fn.params[i].type);
        }
        s += ") -> " + type_to_str (fn.ret_type);
        return s;
    }

    static std::string get_line (const std::string &text, int line_idx) {
        std::istringstream iss (text);
        std::string line;
        for (int i = 0; i <= line_idx; ++i) {
            if (!std::getline (iss, line)) return "";
        }
        return line;
    }

    static std::string word_at (const std::string &line, int col) {
        if (line.empty () || col < 0) return "";
        int n = static_cast<int> (line.size ());
        int c = std::min (col, n - 1);
        auto is_id = [] (char ch) { return std::isalnum (static_cast<unsigned char> (ch)) || ch == '_'; };
        if (!is_id (line[c]) && c > 0 && is_id (line[c - 1])) --c;
        if (!is_id (line[c])) return "";
        int l = c, r = c;
        while (l > 0 && is_id (line[l - 1])) --l;
        while (r + 1 < n && is_id (line[r + 1])) ++r;
        return line.substr (l, r - l + 1);
    }

    static void send_msg (const Json &msg) {
        std::string body = msg.dump ();
        std::cout << "Content-Length: " << body.size () << "\r\n\r\n" << body << std::flush;
    }

    static void send_resp (const Json &id, const Json &result) {
        Json::Object obj;
        obj["jsonrpc"] = "2.0";
        obj["id"]      = id;
        obj["result"]  = result;
        send_msg (Json (std::move (obj)));
    }

    static void send_notif (const std::string &method, const Json &params) {
        Json::Object obj;
        obj["jsonrpc"] = "2.0";
        obj["method"]  = method;
        obj["params"]  = params;
        send_msg (Json (std::move (obj)));
    }

    void analyze_and_publish (const std::string &uri, const std::string &text) {
        auto &doc    = docs_[uri];
        doc.text     = text;
        doc.valid_ast = false;

        Json::Array diag_arr;
        auto push_diag = [&] (int line, int col, int severity, const std::string &msg) {
            Json::Object start{{"line", line}, {"character", col}};
            Json::Object end{{"line", line}, {"character", col + 1}};
            Json::Object range{{"start", Json (start)}, {"end", Json (end)}};
            Json::Object d{{"range", Json (range)}, {"severity", severity}, {"source", "idklsp"}, {"message", msg}};
            diag_arr.push_back (Json (std::move (d)));
        };

        try {
            Preprocessor pp;
            pp.add_include_dir (".");
            pp.add_include_dir ("std");
            std::string source = pp.process_string (text, uri_to_path (uri));

            antlr4::ANTLRInputStream input (source);
            idkLexer lexer (&input);
            idkParser::ProgramContext *tree = nullptr;
            LspErrorListener err_listener;
            lexer.removeErrorListeners ();
            lexer.addErrorListener (&err_listener);

            antlr4::CommonTokenStream tokens (&lexer);
            idkParser parser (&tokens);
            parser.removeErrorListeners ();
            parser.addErrorListener (&err_listener);
            tree = parser.program ();

            for (const auto &ed: err_listener.diags) {
                push_diag (ed.line, ed.col, 1, ed.msg);
            }

            if (err_listener.diags.empty () && tree) {
                AstBuilder builder;
                doc.prog      = builder.build (tree);
                doc.valid_ast = true;

                // Run Monomorphizer + Sema on a copy so doc.prog keeps generic templates for LSP completion/hover
                AstBuilder b2;
                Program check_prog = b2.build (tree);
                Monomorphizer mono;
                mono.run (check_prog);
                Sema sema;
                sema.analyze (check_prog);
            }
        } catch (const std::exception &e) {
            push_diag (0, 0, 1, e.what ());
        }

        Json::Object params{{"uri", uri}, {"diagnostics", Json (std::move (diag_arr))}};
        send_notif ("textDocument/publishDiagnostics", Json (std::move (params)));
    }

    Json handle_completion (const Json &params) {
        std::string uri = params["textDocument"]["uri"].as_str ();
        int line_idx    = static_cast<int> (params["position"]["line"].as_int ());
        int col         = static_cast<int> (params["position"]["character"].as_int ());

        Json::Array items;
        auto add_item = [&] (const std::string &label, int kind, const std::string &detail = "") {
            Json::Object it{{"label", label}, {"kind", kind}};
            if (!detail.empty ()) it["detail"] = detail;
            items.push_back (Json (std::move (it)));
        };

        auto it = docs_.find (uri);
        if (it != docs_.end () && it->second.valid_ast) {
            const auto &prog = it->second.prog;
            std::string line = get_line (it->second.text, line_idx);
            // Check for dot-completion (e.g. `foo.`)
            int c = std::min (col, static_cast<int> (line.size ()));
            if (c > 0 && line[c - 1] == '.') {
                std::string target = word_at (line, c - 2);
                for (const auto &s: prog.structs) {
                    if (s.name == target) {
                        for (const auto &f: s.fields) add_item (f.name, 5, type_to_str (f.type));
                        for (const auto &m: s.methods) add_item (m.name, 2, fn_sig_str (m));
                        return Json (Json::Object{{"isIncomplete", false}, {"items", Json (std::move (items))}});
                    }
                }
                for (const auto &e: prog.enums) {
                    if (e.name == target) {
                        for (const auto &v: e.variants) add_item (v.name, 20, e.name);
                        return Json (Json::Object{{"isIncomplete", false}, {"items", Json (std::move (items))}});
                    }
                }
            }

            // General completion: AST symbols
            for (const auto &f: prog.funcs) add_item (f.name, 3, fn_sig_str (f));
            for (const auto &ext: prog.externs) {
                for (const auto &f: ext.funcs) add_item (f.name, 3, fn_sig_str (f));
            }
            for (const auto &s: prog.structs) add_item (s.name, 22, "struct " + s.name);
            for (const auto &e: prog.enums) add_item (e.name, 13, "enum " + e.name);
            for (const auto &c_decl: prog.consts) add_item (c_decl.name, 21, type_to_str (c_decl.type));
            for (const auto &a: prog.type_aliases) add_item (a.name, 25, "type = " + type_to_str (a.target));
        }

        static const char *keywords[] = {"fn",     "struct", "enum",  "type",  "const",  "let",    "var",
                                         "return", "if",     "else",  "while", "for",    "in",     "defer",
                                         "break",  "continue", "as",  "sizeof","static", "inline", "pub",
                                         "extern", "import", "true",  "false", "null"};
        for (const char *kw: keywords) add_item (kw, 14, "keyword");

        static const char *prims[] = {"i8",   "i16", "i32", "i64", "isize", "u8",   "u16", "u32",
                                      "u64",  "usize", "f32", "f64", "bool", "void", "char"};
        for (const char *pr: prims) add_item (pr, 25, "primitive type");

        return Json (Json::Object{{"isIncomplete", false}, {"items", Json (std::move (items))}});
    }

    Json handle_hover (const Json &params) {
        std::string uri = params["textDocument"]["uri"].as_str ();
        int line_idx    = static_cast<int> (params["position"]["line"].as_int ());
        int col         = static_cast<int> (params["position"]["character"].as_int ());

        auto it = docs_.find (uri);
        if (it == docs_.end () || !it->second.valid_ast) return Json (nullptr);

        std::string w = word_at (get_line (it->second.text, line_idx), col);
        if (w.empty ()) return Json (nullptr);

        const auto &prog = it->second.prog;
        std::string info;
        for (const auto &f: prog.funcs) {
            if (f.name == w) info = fn_sig_str (f);
        }
        for (const auto &ext: prog.externs) {
            for (const auto &f: ext.funcs) {
                if (f.name == w) info = "extern " + ext.abi + " " + fn_sig_str (f);
            }
        }
        for (const auto &s: prog.structs) {
            if (s.name == w) {
                info = "struct " + s.name + " {\n";
                for (const auto &f: s.fields) info += "  " + f.name + ": " + type_to_str (f.type) + ",\n";
                info += "}";
            }
        }
        for (const auto &e: prog.enums) {
            if (e.name == w) info = "enum " + e.name + " : " + type_to_str (e.underlying_type);
        }
        for (const auto &c: prog.consts) {
            if (c.name == w) info = "const " + c.name + ": " + type_to_str (c.type);
        }
        for (const auto &a: prog.type_aliases) {
            if (a.name == w) info = "type " + a.name + " = " + type_to_str (a.target);
        }

        if (info.empty ()) return Json (nullptr);
        Json::Object contents{{"kind", "markdown"}, {"value", "```idk\n" + info + "\n```"}};
        return Json (Json::Object{{"contents", Json (std::move (contents))}});
    }

    Json handle_doc_symbols (const Json &params) {
        std::string uri = params["textDocument"]["uri"].as_str ();
        Json::Array syms;
        auto it = docs_.find (uri);
        if (it == docs_.end () || !it->second.valid_ast) return Json (std::move (syms));

        auto add_sym = [&] (const std::string &name, int kind) {
            Json::Object pos{{"line", 0}, {"character", 0}};
            Json::Object range{{"start", Json (pos)}, {"end", Json (pos)}};
            Json::Object loc{{"uri", uri}, {"range", Json (range)}};
            syms.push_back (Json (Json::Object{{"name", name}, {"kind", kind}, {"location", Json (loc)}}));
        };

        const auto &prog = it->second.prog;
        for (const auto &s: prog.structs) {
            add_sym (s.name, 23);
            for (const auto &m: s.methods) add_sym (s.name + "." + m.name, 6);
        }
        for (const auto &e: prog.enums) add_sym (e.name, 10);
        for (const auto &f: prog.funcs) add_sym (f.name, 12);
        for (const auto &c: prog.consts) add_sym (c.name, 14);
        return Json (std::move (syms));
    }

public:
    void run () {
        while (running_) {
            std::string header_line;
            size_t content_length = 0;
            while (std::getline (std::cin, header_line)) {
                if (!header_line.empty () && header_line.back () == '\r') header_line.pop_back ();
                if (header_line.empty ()) break;
                if (header_line.rfind ("Content-Length:", 0) == 0) {
                    content_length = std::stoull (header_line.substr (15));
                }
            }
            if (!std::cin || content_length == 0) break;

            std::string body (content_length, '\0');
            std::cin.read (&body[0], static_cast<std::streamsize> (content_length));
            if (!std::cin) break;

            try {
                Json msg           = Json::parse (body);
                std::string method = msg["method"].as_str ();
                const Json &id     = msg["id"];

                if (method == "initialize") {
                    Json::Object comp{{"triggerCharacters", Json (Json::Array{Json (".")})}};
                    Json::Object caps{{"textDocumentSync", 1},
                                      {"completionProvider", Json (std::move (comp))},
                                      {"hoverProvider", true},
                                      {"documentSymbolProvider", true}};
                    Json::Object info{{"name", "idklsp"}, {"version", "0.1.0"}};
                    send_resp (id, Json (Json::Object{{"capabilities", Json (std::move (caps))},
                                                      {"serverInfo", Json (std::move (info))}}));
                } else if (method == "shutdown") {
                    send_resp (id, Json (nullptr));
                } else if (method == "exit") {
                    running_ = false;
                } else if (method == "textDocument/didOpen") {
                    analyze_and_publish (msg["params"]["textDocument"]["uri"].as_str (),
                                         msg["params"]["textDocument"]["text"].as_str ());
                } else if (method == "textDocument/didChange") {
                    std::string uri  = msg["params"]["textDocument"]["uri"].as_str ();
                    std::string text = msg["params"]["contentChanges"][size_t (0)]["text"].as_str ();
                    analyze_and_publish (uri, text);
                } else if (method == "textDocument/didSave") {
                    if (!msg["params"]["text"].is_null ()) {
                        analyze_and_publish (msg["params"]["textDocument"]["uri"].as_str (),
                                             msg["params"]["text"].as_str ());
                    }
                } else if (method == "textDocument/didClose") {
                    docs_.erase (msg["params"]["textDocument"]["uri"].as_str ());
                } else if (method == "textDocument/completion") {
                    send_resp (id, handle_completion (msg["params"]));
                } else if (method == "textDocument/hover") {
                    send_resp (id, handle_hover (msg["params"]));
                } else if (method == "textDocument/documentSymbol") {
                    send_resp (id, handle_doc_symbols (msg["params"]));
                } else if (!id.is_null ()) {
                    send_resp (id, Json (nullptr));
                }
            } catch (const std::exception &) {
                // Keep server alive on malformed or unsupported messages
            }
        }
    }
};
