#pragma once

#include <sstream>
#include <string>
#include <vector>

#include "idk.hpp"

struct FmtComment {
    size_t line = 0;
    str_ text;
};

class IdkFormatter {
    std::ostringstream out_;
    int indent_ = 0;
    std::vector<FmtComment> comments_;
    size_t comment_idx_ = 0;

    void emit_indent () {
        for (int i = 0; i < indent_; ++i) out_ << "    ";
    }

    void emit_comments_before (size_t line, bool with_indent = true) {
        if (line == 0) return;
        while (comment_idx_ < comments_.size () && comments_[comment_idx_].line <= line) {
            if (with_indent) emit_indent ();
            out_ << comments_[comment_idx_].text << "\n";
            ++comment_idx_;
        }
    }

    static int bin_prec (const str_ &op) {
        if (op == "||") return 1;
        if (op == "&&") return 2;
        if (op == "==" || op == "!=" || op == "<" || op == "<=" || op == ">" || op == ">=") return 3;
        if (op == "|") return 4;
        if (op == "^") return 5;
        if (op == "&") return 6;
        if (op == "<<" || op == ">>") return 7;
        if (op == "+" || op == "-") return 8;
        if (op == "*" || op == "/" || op == "%") return 9;
        return 0;
    }

    str_ fmt_type (const Type &t) {
        switch (t.kind) {
            case Type::Kind::Prim: return t.name;
            case Type::Kind::Named: {
                str_ s = t.name;
                if (!t.generic_args.empty ()) {
                    s += "[";
                    for (size_t i = 0; i < t.generic_args.size (); ++i) {
                        if (i > 0) s += ", ";
                        s += fmt_type (t.generic_args[i]);
                    }
                    s += "]";
                }
                return s;
            }
            case Type::Kind::Ptr: {
                str_ s = "*";
                if (t.is_const) s += "const ";
                if (t.inner) s += fmt_type (*t.inner);
                return s;
            }
            case Type::Kind::Slice: return "[]" + (t.inner ? fmt_type (*t.inner) : "");
            case Type::Kind::Array: {
                str_ len = t.array_len;
                if (t.array_len_expr) len = expr_to_str (t.array_len_expr.get ());
                return "[" + len + "]" + (t.inner ? fmt_type (*t.inner) : "");
            }
            case Type::Kind::FnPtr: {
                str_ s = "fn (";
                for (size_t i = 0; i < t.fn_params.size (); ++i) {
                    if (i > 0) s += ", ";
                    s += fmt_type (t.fn_params[i]);
                }
                s += ")";
                if (t.inner && !(t.inner->kind == Type::Kind::Prim && t.inner->name == "void")) {
                    s += " -> " + fmt_type (*t.inner);
                }
                return s;
            }
        }
        return "";
    }

    str_ expr_to_str (const Expr *e) {
        std::ostringstream saved;
        std::swap (out_, saved);
        fmt_expr (e);
        std::swap (out_, saved);
        return saved.str ();
    }

    str_ stmt_to_str (const Stmt *s) {
        std::ostringstream saved;
        int saved_indent = indent_;
        indent_          = 0;
        std::swap (out_, saved);
        fmt_stmt (s);
        std::swap (out_, saved);
        indent_ = saved_indent;
        str_ res = saved.str ();
        while (!res.empty () && (res.back () == '\n' || res.back () == ' ')) res.pop_back ();
        return res;
    }

    void fmt_generic_params (const std::vector<str_> &gp) {
        if (gp.empty ()) return;
        out_ << "[";
        for (size_t i = 0; i < gp.size (); ++i) {
            if (i > 0) out_ << ", ";
            out_ << gp[i];
        }
        out_ << "]";
    }

    void fmt_fn_sig (const FnDecl &fn) {
        out_ << "fn " << fn.name;
        fmt_generic_params (fn.generic_params);
        out_ << " (";
        for (size_t i = 0; i < fn.params.size (); ++i) {
            if (i > 0) out_ << ", ";
            out_ << fn.params[i].name << ": " << fmt_type (fn.params[i].type);
        }
        out_ << ")";
        if (!(fn.ret_type.kind == Type::Kind::Prim && fn.ret_type.name == "void")) {
            out_ << " -> " << fmt_type (fn.ret_type);
        }
    }

    void fmt_fn_decl (const FnDecl &fn) {
        if (fn.is_pub) out_ << "pub ";
        if (fn.is_static) out_ << "static ";
        if (fn.is_inline) out_ << "inline ";
        fmt_fn_sig (fn);
        out_ << " ";
        fmt_block (fn.body.get (), true);
    }

    static bool is_simple_stmt (const Stmt *s) {
        return dynamic_cast<const ReturnStmt *> (s) || dynamic_cast<const BreakStmt *> (s) ||
               dynamic_cast<const ContinueStmt *> (s) || dynamic_cast<const ExprStmt *> (s) ||
               dynamic_cast<const AssignStmt *> (s);
    }

    void fmt_block (const BlockStmt *blk, bool allow_single_line = false) {
        if (!blk) {
            out_ << "{}";
            return;
        }
        if (blk->stmts.empty ()) {
            out_ << "{}";
            return;
        }
        if (allow_single_line && blk->stmts.size () == 1 && is_simple_stmt (blk->stmts[0].get ())) {
            str_ single = stmt_to_str (blk->stmts[0].get ());
            if (single.size () <= 60) {
                out_ << "{ " << single << " }";
                return;
            }
        }
        out_ << "{\n";
        ++indent_;
        for (const auto &s: blk->stmts) {
            fmt_stmt (s.get ());
        }
        --indent_;
        emit_indent ();
        out_ << "}";
    }

    void fmt_stmt (const Stmt *stmt) {
        if (!stmt) return;
        emit_comments_before (stmt->line, true);

        if (const auto *b = dynamic_cast<const BlockStmt *> (stmt)) {
            emit_indent ();
            fmt_block (b, false);
            out_ << "\n";
        } else if (const auto *v = dynamic_cast<const VarStmt *> (stmt)) {
            emit_indent ();
            if (v->is_static) out_ << "static ";
            out_ << (v->is_const ? "let " : "var ") << v->name;
            if (v->has_type) out_ << ": " << fmt_type (v->type);
            out_ << " = ";
            fmt_expr (v->init.get ());
            out_ << ";\n";
        } else if (const auto *a = dynamic_cast<const AssignStmt *> (stmt)) {
            emit_indent ();
            fmt_expr (a->lhs.get ());
            out_ << " " << a->op << " ";
            fmt_expr (a->rhs.get ());
            out_ << ";\n";
        } else if (const auto *r = dynamic_cast<const ReturnStmt *> (stmt)) {
            emit_indent ();
            out_ << "return";
            if (r->val) {
                out_ << " ";
                fmt_expr (r->val.get ());
            }
            out_ << ";\n";
        } else if (const auto *i = dynamic_cast<const IfStmt *> (stmt)) {
            emit_indent ();
            fmt_if_chain (i);
            out_ << "\n";
        } else if (const auto *w = dynamic_cast<const WhileStmt *> (stmt)) {
            emit_indent ();
            out_ << "while ";
            fmt_expr (w->cond.get ());
            out_ << " ";
            fmt_block (w->body.get (), true);
            out_ << "\n";
        } else if (const auto *f = dynamic_cast<const ForStmt *> (stmt)) {
            emit_indent ();
            out_ << "for " << f->var_name << " in ";
            fmt_expr (f->start.get ());
            out_ << "..";
            fmt_expr (f->end.get ());
            out_ << " ";
            fmt_block (f->body.get (), true);
            out_ << "\n";
        } else if (const auto *d = dynamic_cast<const DeferStmt *> (stmt)) {
            emit_indent ();
            out_ << "defer ";
            if (const auto *db = dynamic_cast<const BlockStmt *> (d->stmt.get ())) {
                fmt_block (db, true);
                out_ << "\n";
            } else {
                out_ << stmt_to_str (d->stmt.get ()) << "\n";
            }
        } else if (dynamic_cast<const BreakStmt *> (stmt)) {
            emit_indent ();
            out_ << "break;\n";
        } else if (dynamic_cast<const ContinueStmt *> (stmt)) {
            emit_indent ();
            out_ << "continue;\n";
        } else if (const auto *e = dynamic_cast<const ExprStmt *> (stmt)) {
            emit_indent ();
            fmt_expr (e->expr.get ());
            out_ << ";\n";
        }
    }

    void fmt_if_chain (const IfStmt *i) {
        out_ << "if ";
        fmt_expr (i->cond.get ());
        out_ << " ";
        fmt_block (i->then_b.get (), i->else_b == nullptr);
        if (i->else_b) {
            out_ << " else ";
            if (const auto *elif = dynamic_cast<const IfStmt *> (i->else_b.get ())) {
                fmt_if_chain (elif);
            } else if (const auto *eb = dynamic_cast<const BlockStmt *> (i->else_b.get ())) {
                fmt_block (eb, false);
            }
        }
    }

    void fmt_expr (const Expr *expr, int parent_prec = 0) {
        if (!expr) return;

        if (const auto *lit = dynamic_cast<const LitExpr *> (expr)) {
            out_ << lit->val;
        } else if (const auto *id = dynamic_cast<const IdentExpr *> (expr)) {
            out_ << id->name;
            if (!id->generic_args.empty ()) {
                out_ << "[";
                for (size_t i = 0; i < id->generic_args.size (); ++i) {
                    if (i > 0) out_ << ", ";
                    out_ << fmt_type (id->generic_args[i]);
                }
                out_ << "]";
            }
        } else if (const auto *un = dynamic_cast<const UnaryExpr *> (expr)) {
            bool need_paren = (10 < parent_prec);
            if (need_paren) out_ << "(";
            out_ << un->op;
            bool rhs_unary = dynamic_cast<const UnaryExpr *> (un->rhs.get ()) != nullptr;
            if (rhs_unary) out_ << "(";
            fmt_expr (un->rhs.get (), 10);
            if (rhs_unary) out_ << ")";
            if (need_paren) out_ << ")";
        } else if (const auto *bin = dynamic_cast<const BinaryExpr *> (expr)) {
            int p           = bin_prec (bin->op);
            bool need_paren = (p < parent_prec);
            if (need_paren) out_ << "(";
            fmt_expr (bin->lhs.get (), p);
            out_ << " " << bin->op << " ";
            fmt_expr (bin->rhs.get (), p + 1);
            if (need_paren) out_ << ")";
        } else if (const auto *call = dynamic_cast<const CallExpr *> (expr)) {
            fmt_expr (call->callee.get (), 12);
            out_ << " (";
            for (size_t i = 0; i < call->args.size (); ++i) {
                if (i > 0) out_ << ", ";
                fmt_expr (call->args[i].get (), 0);
            }
            out_ << ")";
        } else if (const auto *idx = dynamic_cast<const IndexExpr *> (expr)) {
            fmt_expr (idx->base.get (), 12);
            out_ << "[";
            fmt_expr (idx->index.get (), 0);
            out_ << "]";
        } else if (const auto *fld = dynamic_cast<const FieldExpr *> (expr)) {
            fmt_expr (fld->base.get (), 12);
            out_ << "." << fld->field;
        } else if (const auto *cast = dynamic_cast<const CastExpr *> (expr)) {
            bool need_paren = (11 < parent_prec);
            if (need_paren) out_ << "(";
            fmt_expr (cast->expr.get (), 11);
            out_ << " as " << fmt_type (cast->target_type);
            if (need_paren) out_ << ")";
        } else if (const auto *sl = dynamic_cast<const StructLitExpr *> (expr)) {
            out_ << ".";
            if (!sl->name.empty ()) {
                out_ << sl->name;
                if (!sl->generic_args.empty ()) {
                    out_ << "[";
                    for (size_t i = 0; i < sl->generic_args.size (); ++i) {
                        if (i > 0) out_ << ", ";
                        out_ << fmt_type (sl->generic_args[i]);
                    }
                    out_ << "]";
                }
            }
            if (sl->fields.empty ()) {
                out_ << "{}";
            } else {
                out_ << "{ ";
                for (size_t i = 0; i < sl->fields.size (); ++i) {
                    if (i > 0) out_ << ", ";
                    out_ << sl->fields[i].name << ": ";
                    fmt_expr (sl->fields[i].val.get (), 0);
                }
                out_ << " }";
            }
        } else if (const auto *al = dynamic_cast<const ArrayLitExpr *> (expr)) {
            out_ << "[";
            for (size_t i = 0; i < al->elems.size (); ++i) {
                if (i > 0) out_ << ", ";
                fmt_expr (al->elems[i].get (), 0);
            }
            out_ << "]";
        } else if (const auto *sz = dynamic_cast<const SizeofExpr *> (expr)) {
            out_ << "sizeof (";
            if (sz->is_type) out_ << fmt_type (sz->target_type);
            else fmt_expr (sz->expr.get (), 0);
            out_ << ")";
        }
    }

public:
    str_ format (const Program &prog, const std::vector<FmtComment> &comments = {},
                 const std::vector<str_> &directives = {}) {
        out_.str ("");
        out_.clear ();
        indent_      = 0;
        comments_    = comments;
        comment_idx_ = 0;

        bool first_section = true;
        auto sep           = [&] () {
            if (!first_section) out_ << "\n";
            first_section = false;
        };

        if (!directives.empty ()) {
            sep ();
            for (const auto &d: directives) out_ << d << "\n";
        }

        for (const auto &ext: prog.externs) {
            sep ();
            emit_comments_before (ext.line, false);
            out_ << "extern " << ext.abi << " {\n";
            ++indent_;
            for (const auto &f: ext.funcs) {
                emit_indent ();
                fmt_fn_sig (f);
                out_ << ";\n";
            }
            --indent_;
            out_ << "}\n";
        }

        for (const auto &c: prog.consts) {
            sep ();
            emit_comments_before (c.line, false);
            if (c.is_pub) out_ << "pub ";
            out_ << "const " << c.name << ": " << fmt_type (c.type) << " = ";
            fmt_expr (c.val.get (), 0);
            out_ << ";\n";
        }

        for (const auto &a: prog.type_aliases) {
            sep ();
            emit_comments_before (a.line, false);
            if (a.is_pub) out_ << "pub ";
            out_ << "type " << a.name;
            fmt_generic_params (a.generic_params);
            out_ << " = " << fmt_type (a.target) << ";\n";
        }

        for (const auto &e: prog.enums) {
            sep ();
            emit_comments_before (e.line, false);
            if (e.is_pub) out_ << "pub ";
            out_ << "enum " << e.name;
            if (e.has_underlying_type) out_ << " : " << fmt_type (e.underlying_type);
            out_ << " {\n";
            ++indent_;
            for (const auto &v: e.variants) {
                emit_indent ();
                out_ << v.name;
                if (v.val) {
                    out_ << " = ";
                    fmt_expr (v.val.get (), 0);
                }
                out_ << ",\n";
            }
            --indent_;
            out_ << "}\n";
        }

        for (const auto &s: prog.structs) {
            sep ();
            emit_comments_before (s.line, false);
            if (s.is_pub) out_ << "pub ";
            out_ << "struct " << s.name;
            fmt_generic_params (s.generic_params);
            if (s.fields.empty () && s.methods.empty ()) {
                out_ << " {}\n";
                continue;
            }
            out_ << " {\n";
            ++indent_;
            for (const auto &f: s.fields) {
                emit_indent ();
                out_ << f.name << ": " << fmt_type (f.type) << ",\n";
            }
            for (const auto &m: s.methods) {
                if (!s.fields.empty ()) out_ << "\n";
                emit_comments_before (m.line, true);
                emit_indent ();
                fmt_fn_decl (m);
                out_ << "\n";
            }
            --indent_;
            out_ << "}\n";
        }

        for (const auto &f: prog.funcs) {
            sep ();
            emit_comments_before (f.line, false);
            fmt_fn_decl (f);
            out_ << "\n";
        }

        while (comment_idx_ < comments_.size ()) {
            out_ << comments_[comment_idx_].text << "\n";
            ++comment_idx_;
        }

        return out_.str ();
    }
};
