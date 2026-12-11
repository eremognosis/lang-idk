#pragma once

#include <ranges>
#include <sstream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "idk.hpp"

class Codegen {
        std::ostringstream out_;
        int indent_ = 0;

        std::unordered_set<str_> enum_names_;
        std::unordered_map<str_, const StructDecl *> struct_map_;
        std::vector<std::vector<const Stmt *>> defer_stack_;
        std::vector<size_t> loop_defer_depths_;
        std::unordered_map<str_, str_> slice_typedefs_;
        std::vector<std::pair<str_, str_>> slice_order_;
        std::unordered_set<str_> std_headers_;
        std::unordered_set<str_> std_externs_;
        Type current_fn_ret_ = Type::prim ("void");
        int temp_counter_    = 0;

        bool has_active_defers (size_t from_depth = 0) const {
            for (size_t i = defer_stack_.size (); i > from_depth; --i) {
                if (!defer_stack_[i - 1].empty ()) return true;
            }
            return false;
        }

        static bool is_prim (const Type &t, const str_ &name) { return t.kind == Type::Kind::Prim && t.name == name; }

        static bool is_ptr_to_prim (const Type &t, const str_ &name, bool require_const = false) {
            if (t.kind != Type::Kind::Ptr || !t.inner) return false;
            if (require_const && !t.is_const) return false;
            return is_prim (*t.inner, name);
        }

        static bool is_cstr_ptr (const Type &t) {
            return is_ptr_to_prim (t, "char", true) || is_ptr_to_prim (t, "u8", true) ||
                   is_ptr_to_prim (t, "i8", true);
        }

        static bool is_mut_cstr_ptr (const Type &t) {
            return is_ptr_to_prim (t, "char", false) || is_ptr_to_prim (t, "u8", false) ||
                   is_ptr_to_prim (t, "i8", false);
        }

        // Returns standard C header (e.g. "<stdio.h>") if `fn` matches a C99/C11 stdlib signature, else "". /// later
        // addition
        static str_ match_c_stdlib (const FnDecl &fn) {
            const auto &n = fn.name;
            const auto &p = fn.params;
            const auto &r = fn.ret_type;

            // <stdlib.h>
            if (n == "malloc" && p.size () == 1 && is_prim (p[0].type, "usize") && is_ptr_to_prim (r, "void"))
                return "<stdlib.h>";
            if (n == "calloc" && p.size () == 2 && is_prim (p[0].type, "usize") && is_prim (p[1].type, "usize") &&
                is_ptr_to_prim (r, "void"))
                return "<stdlib.h>";
            if (n == "realloc" && p.size () == 2 && is_ptr_to_prim (p[0].type, "void") &&
                is_prim (p[1].type, "usize") && is_ptr_to_prim (r, "void"))
                return "<stdlib.h>";
            if (n == "free" && p.size () == 1 && is_ptr_to_prim (p[0].type, "void") && is_prim (r, "void"))
                return "<stdlib.h>";
            if (n == "exit" && p.size () == 1 && is_prim (p[0].type, "i32") && is_prim (r, "void")) return "<stdlib.h>";
            if (n == "abort" && p.empty () && is_prim (r, "void")) return "<stdlib.h>";
            if (n == "atoi" && p.size () == 1 && is_cstr_ptr (p[0].type) && is_prim (r, "i32")) return "<stdlib.h>";
            if (n == "abs" && p.size () == 1 && is_prim (p[0].type, "i32") && is_prim (r, "i32")) return "<stdlib.h>";

            // <stdio.h>
            if (n == "printf" && !p.empty () && is_cstr_ptr (p[0].type) && (is_prim (r, "i32") || is_prim (r, "void")))
                return "<stdio.h>";
            if (n == "puts" && p.size () == 1 && is_cstr_ptr (p[0].type) && (is_prim (r, "i32") || is_prim (r, "void")))
                return "<stdio.h>";
            if (n == "putchar" && p.size () == 1 && is_prim (p[0].type, "i32") &&
                (is_prim (r, "i32") || is_prim (r, "void")))
                return "<stdio.h>";
            if (n == "getchar" && p.empty () && is_prim (r, "i32")) return "<stdio.h>";
            if (n == "scanf" && !p.empty () && is_cstr_ptr (p[0].type) && (is_prim (r, "i32") || is_prim (r, "void")))
                return "<stdio.h>";

            // <string.h>
            if ((n == "memcpy" || n == "memmove") && p.size () == 3 && is_ptr_to_prim (p[0].type, "void") &&
                is_ptr_to_prim (p[1].type, "void", true) && is_prim (p[2].type, "usize") && is_ptr_to_prim (r, "void"))
                return "<string.h>";
            if (n == "memset" && p.size () == 3 && is_ptr_to_prim (p[0].type, "void") && is_prim (p[1].type, "i32") &&
                is_prim (p[2].type, "usize") && is_ptr_to_prim (r, "void"))
                return "<string.h>";
            if (n == "memcmp" && p.size () == 3 && is_ptr_to_prim (p[0].type, "void", true) &&
                is_ptr_to_prim (p[1].type, "void", true) && is_prim (p[2].type, "usize") && is_prim (r, "i32"))
                return "<string.h>";
            if (n == "strlen" && p.size () == 1 && is_cstr_ptr (p[0].type) && is_prim (r, "usize")) return "<string.h>";
            if (n == "strcmp" && p.size () == 2 && is_cstr_ptr (p[0].type) && is_cstr_ptr (p[1].type) &&
                is_prim (r, "i32"))
                return "<string.h>";
            if (n == "strncmp" && p.size () == 3 && is_cstr_ptr (p[0].type) && is_cstr_ptr (p[1].type) &&
                is_prim (p[2].type, "usize") && is_prim (r, "i32"))
                return "<string.h>";
            if (n == "strcpy" && p.size () == 2 && is_mut_cstr_ptr (p[0].type) && is_cstr_ptr (p[1].type) &&
                is_mut_cstr_ptr (r))
                return "<string.h>";

            // <math.h>
            if ((n == "sqrt" || n == "sin" || n == "cos" || n == "fabs" || n == "floor" || n == "ceil") &&
                p.size () == 1 && is_prim (p[0].type, "f64") && is_prim (r, "f64"))
                return "<math.h>";
            if (n == "pow" && p.size () == 2 && is_prim (p[0].type, "f64") && is_prim (p[1].type, "f64") &&
                is_prim (r, "f64"))
                return "<math.h>";

            return "";
        }

        static str_ mangle_slice_elem (const Type &t) {
            switch (t.kind) {
                case Type::Kind::Prim:
                case Type::Kind::Named:
                    return t.name;
                case Type::Kind::Ptr:
                    return (t.is_const ? "CPtr_" : "Ptr_") + (t.inner ? mangle_slice_elem (*t.inner) : "void");
                case Type::Kind::Slice:
                    return "Slice_" + (t.inner ? mangle_slice_elem (*t.inner) : "void");
                case Type::Kind::Array:
                    return "Arr_" + t.array_len + "_" + (t.inner ? mangle_slice_elem (*t.inner) : "void");
                case Type::Kind::FnPtr:
                    return "Fn";
            }
            return "unk";
        }

        str_ get_slice_typedef (const Type &slice_t) {
            str_ inner_c = slice_t.inner ? emit_type (*slice_t.inner) : "void";
            str_ key     = slice_t.inner ? mangle_slice_elem (*slice_t.inner) : "void";
            auto it      = slice_typedefs_.find (key);
            if (it != slice_typedefs_.end ()) return it->second;
            str_ name            = "idk_slice_" + key;
            slice_typedefs_[key] = name;
            slice_order_.emplace_back (name, inner_c);
            return name;
        }

        void collect_slices_in_type (const Type &t) {
            if (t.kind == Type::Kind::Slice) {
                if (t.inner) collect_slices_in_type (*t.inner);
                get_slice_typedef (t);
            } else if (t.kind == Type::Kind::Ptr || t.kind == Type::Kind::Array) {
                if (t.inner) collect_slices_in_type (*t.inner);
            } else if (t.kind == Type::Kind::FnPtr) {
                for (const auto &p: t.fn_params) collect_slices_in_type (p);
                if (t.inner) collect_slices_in_type (*t.inner);
            }
        }

        void collect_slices_in_expr (const Expr *e) {
            if (!e) return;
            collect_slices_in_type (e->inferred_type);
            if (const auto *u = dynamic_cast<const UnaryExpr *> (e))
                collect_slices_in_expr (u->rhs.get ());
            else if (const auto *b = dynamic_cast<const BinaryExpr *> (e)) {
                collect_slices_in_expr (b->lhs.get ());
                collect_slices_in_expr (b->rhs.get ());
            } else if (const auto *c = dynamic_cast<const CallExpr *> (e)) {
                collect_slices_in_expr (c->callee.get ());
                for (const auto &a: c->args) collect_slices_in_expr (a.get ());
            } else if (const auto *ix = dynamic_cast<const IndexExpr *> (e)) {
                collect_slices_in_expr (ix->base.get ());
                collect_slices_in_expr (ix->index.get ());
            } else if (const auto *ca = dynamic_cast<const CastExpr *> (e)) {
                collect_slices_in_type (ca->target_type);
                collect_slices_in_expr (ca->expr.get ());
            } else if (const auto *al = dynamic_cast<const ArrayLitExpr *> (e)) {
                for (const auto &el: al->elems) collect_slices_in_expr (el.get ());
            } else if (const auto *fl = dynamic_cast<const FieldExpr *> (e)) {
                collect_slices_in_expr (fl->base.get ());
            } else if (const auto *sl = dynamic_cast<const StructLitExpr *> (e)) {
                for (const auto &f: sl->fields) collect_slices_in_expr (f.val.get ());
            } else if (const auto *sz = dynamic_cast<const SizeofExpr *> (e)) {
                if (sz->is_type)
                    collect_slices_in_type (sz->target_type);
                else
                    collect_slices_in_expr (sz->expr.get ());
            }
        }

        void collect_slices_in_stmt (const Stmt *s) {
            if (!s) return;
            if (const auto *b = dynamic_cast<const BlockStmt *> (s)) {
                for (const auto &st: b->stmts) collect_slices_in_stmt (st.get ());
            } else if (const auto *v = dynamic_cast<const VarStmt *> (s)) {
                collect_slices_in_type (v->type);
                collect_slices_in_expr (v->init.get ());
            } else if (const auto *a = dynamic_cast<const AssignStmt *> (s)) {
                collect_slices_in_expr (a->lhs.get ());
                collect_slices_in_expr (a->rhs.get ());
            } else if (const auto *r = dynamic_cast<const ReturnStmt *> (s)) {
                collect_slices_in_expr (r->val.get ());
            } else if (const auto *i = dynamic_cast<const IfStmt *> (s)) {
                collect_slices_in_expr (i->cond.get ());
                collect_slices_in_stmt (i->then_b.get ());
                collect_slices_in_stmt (i->else_b.get ());
            } else if (const auto *w = dynamic_cast<const WhileStmt *> (s)) {
                collect_slices_in_expr (w->cond.get ());
                collect_slices_in_stmt (w->body.get ());
            } else if (const auto *f = dynamic_cast<const ForStmt *> (s)) {
                collect_slices_in_expr (f->start.get ());
                collect_slices_in_expr (f->end.get ());
                collect_slices_in_stmt (f->body.get ());
            } else if (const auto *d = dynamic_cast<const DeferStmt *> (s)) {
                collect_slices_in_stmt (d->stmt.get ());
            } else if (const auto *e = dynamic_cast<const ExprStmt *> (s)) {
                collect_slices_in_expr (e->expr.get ());
            }
        }

        void emit_indent () {
            for (int i = 0; i < indent_; ++i) out_ << "    ";
        }

        static str_ map_prim (const str_ &name) {
            if (name == "char") return "char";
            if (name == "i8") return "int8_t";
            if (name == "i16") return "int16_t";
            if (name == "i32") return "int32_t";
            if (name == "i64") return "int64_t";
            if (name == "isize") return "ptrdiff_t";
            if (name == "u8") return "uint8_t";
            if (name == "u16") return "uint16_t";
            if (name == "u32") return "uint32_t";
            if (name == "u64") return "uint64_t";
            if (name == "usize") return "size_t";
            if (name == "f32") return "float";
            if (name == "f64") return "double";
            if (name == "bool") return "bool";
            if (name == "void") return "void";
            return name;
        }

        str_ emit_type (const Type &t, const str_ &decl_name = "") {
            switch (t.kind) {
                case Type::Kind::Prim: {
                    str_ base = map_prim (t.name);
                    return decl_name.empty () ? base : base + " " + decl_name;
                }
                case Type::Kind::Named: {
                    return decl_name.empty () ? t.name : t.name + " " + decl_name;
                }
                case Type::Kind::Ptr: {
                    str_ inner = t.inner ? emit_type (*t.inner) : "void";
                    str_ ptr   = inner + (t.is_const ? " const*" : "*");
                    return decl_name.empty () ? ptr : ptr + " " + decl_name;
                }
                case Type::Kind::Array: {
                    str_ inner = t.inner ? emit_type (*t.inner) : "void";
                    str_ len   = t.array_len;
                    if (len.empty () && t.array_len_expr) { len = expr_to_str (t.array_len_expr.get ()); }
                    return inner + " " + decl_name + "[" + len + "]";
                }
                case Type::Kind::Slice: {
                    str_ name = get_slice_typedef (t);
                    return decl_name.empty () ? name : name + " " + decl_name;
                }
                case Type::Kind::FnPtr: {
                    str_ ret = t.inner ? emit_type (*t.inner) : "void";
                    str_ params;
                    if (t.fn_params.empty ()) {
                        params = "void";
                    } else {
                        for (size_t i = 0; i < t.fn_params.size (); ++i) {
                            if (i > 0) params += ", ";
                            params += emit_type (t.fn_params[i]);
                        }
                    }
                    return ret + " (*" + decl_name + ")(" + params + ")";
                }
            }
            return decl_name;
        }

        str_ expr_to_str (const Expr *e) {
            std::ostringstream saved;
            std::swap (out_, saved);
            emit_expr (e);
            std::swap (out_, saved);
            return saved.str ();
        }

        void emit_fn_proto (const FnDecl &fn, const str_ &c_name) {
            if (fn.is_inline)
                out_ << "static inline ";
            else if (fn.is_static)
                out_ << "static ";
            out_ << emit_type (fn.ret_type) << " " << c_name << "(";
            if (fn.params.empty ()) {
                out_ << "void";
            } else {
                for (size_t i = 0; i < fn.params.size (); ++i) {
                    if (i > 0) out_ << ", ";
                    out_ << emit_type (fn.params[i].type, fn.params[i].name);
                }
            }
            out_ << ")";
        }

        void emit_defers_from (size_t start_depth) {
            for (size_t i = defer_stack_.size (); i > start_depth; --i) {
                const auto &frame = defer_stack_[i - 1];
                for (auto it: std::views::reverse (frame)) emit_stmt (it);
            }
        }

    public:
        str_ generate (const Program &prog) {
            out_.str ("");
            out_.clear ();
            enum_names_.clear ();
            struct_map_.clear ();
            defer_stack_.clear ();
            loop_defer_depths_.clear ();
            slice_typedefs_.clear ();
            slice_order_.clear ();
            std_headers_.clear ();
            std_externs_.clear ();

            for (const auto &e: prog.enums) enum_names_.insert (e.name);
            for (const auto &s: prog.structs) struct_map_[s.name] = &s;

            std::vector<const FnDecl *> custom_externs;
            for (const auto &ext: prog.externs) {
                for (const auto &f: ext.funcs) {
                    str_ hdr = match_c_stdlib (f);
                    if (!hdr.empty ()) {
                        std_headers_.insert (hdr);
                        std_externs_.insert (f.name);
                    } else {
                        custom_externs.push_back (&f);
                    }
                }
            }

            // Collect all slice types up front so we can emit named typedefs
            for (const auto &c: prog.consts) {
                collect_slices_in_type (c.type);
                collect_slices_in_expr (c.val.get ());
            }
            for (const auto &s: prog.structs) {
                for (const auto &f: s.fields) collect_slices_in_type (f.type);
                for (const auto &m: s.methods) {
                    for (const auto &p: m.params) collect_slices_in_type (p.type);
                    collect_slices_in_type (m.ret_type);
                    collect_slices_in_stmt (m.body.get ());
                }
            }
            for (const auto &ext: prog.externs) {
                for (const auto &f: ext.funcs) {
                    for (const auto &p: f.params) collect_slices_in_type (p.type);
                    collect_slices_in_type (f.ret_type);
                }
            }
            for (const auto &f: prog.funcs) {
                for (const auto &p: f.params) collect_slices_in_type (p.type);
                collect_slices_in_type (f.ret_type);
                collect_slices_in_stmt (f.body.get ());
            }

            // 1. C Standard Headers
            out_ << "#include <stdint.h>\n";
            out_ << "#include <stdbool.h>\n";
            out_ << "#include <stddef.h>\n";
            for (const auto &hdr: std_headers_) { out_ << "#include " << hdr << "\n"; }
            out_ << "\n";

            // 2. Forward Declarations & Slice Typedefs
            for (const auto &s: prog.structs) { out_ << "typedef struct " << s.name << " " << s.name << ";\n"; }
            for (const auto &[sname, elem_c]: slice_order_) {
                out_ << "typedef struct { " << elem_c << "* ptr; size_t len; } " << sname << ";\n";
            }
            if (!prog.structs.empty () || !slice_order_.empty ()) out_ << "\n";

            // 3. Enums
            for (const auto &e: prog.enums) {
                out_ << "typedef " << emit_type (e.underlying_type) << " " << e.name << ";\n";
                if (!e.variants.empty ()) {
                    out_ << "enum {\n";
                    for (size_t i = 0; i < e.variants.size (); ++i) {
                        out_ << "    " << e.name << "_" << e.variants[i].name;
                        if (e.variants[i].val) {
                            out_ << " = ";
                            emit_expr (e.variants[i].val.get ());
                        }
                        if (i + 1 < e.variants.size ()) out_ << ",";
                        out_ << "\n";
                    }
                    out_ << "};\n\n";
                }
            }

            // 4. Constants
            for (const auto &c: prog.consts) {
                out_ << "static const " << emit_type (c.type, c.name) << " = ";
                emit_expr (c.val.get ());
                out_ << ";\n";
            }
            if (!prog.consts.empty ()) out_ << "\n";

            // 5. Struct Definitions
            for (const auto &s: prog.structs) {
                out_ << "struct " << s.name << " {\n";
                if (s.fields.empty ()) {
                    out_ << "    uint8_t _dummy;\n";
                } else {
                    for (const auto &f: s.fields) { out_ << "    " << emit_type (f.type, f.name) << ";\n"; }
                }
                out_ << "};\n\n";
            }

            // 6. Extern Declarations (non-stdlib or mismatched)
            for (const auto *f: custom_externs) {
                emit_fn_proto (*f, f->name);
                out_ << ";\n";
            }
            if (!custom_externs.empty ()) out_ << "\n";

            // 7. Function & Method Prototypes
            for (const auto &f: prog.funcs) {
                emit_fn_proto (f, f.name);
                out_ << ";\n";
            }
            for (const auto &s: prog.structs) {
                for (const auto &m: s.methods) {
                    emit_fn_proto (m, s.name + "_" + m.name);
                    out_ << ";\n";
                }
            }
            out_ << "\n";

            // 8. Function & Method Definitions
            for (const auto &f: prog.funcs) { emit_fn_def (f, f.name); }
            for (const auto &s: prog.structs) {
                for (const auto &m: s.methods) { emit_fn_def (m, s.name + "_" + m.name); }
            }

            return out_.str ();
        }

    private:
        void emit_fn_def (const FnDecl &fn, const str_ &c_name) {
            if (!fn.body) return;
            current_fn_ret_ = fn.ret_type;
            emit_fn_proto (fn, c_name);
            out_ << " ";
            emit_block (fn.body.get ());
            out_ << "\n\n";
        }

        void emit_block (const BlockStmt *blk) {
            out_ << "{\n";
            ++indent_;
            defer_stack_.emplace_back ();

            for (const auto &s: blk->stmts) { emit_stmt (s.get ()); }

            bool ends_with_jump = false;
            if (!blk->stmts.empty ()) {
                const Stmt *last = blk->stmts.back ().get ();
                ends_with_jump = dynamic_cast<const ReturnStmt *> (last) ||
                                 dynamic_cast<const BreakStmt *> (last) ||
                                 dynamic_cast<const ContinueStmt *> (last);
            }
            if (!ends_with_jump) emit_defers_from (defer_stack_.size () - 1);
            defer_stack_.pop_back ();
            --indent_;
            emit_indent ();
            out_ << "}";
        }

        void emit_stmt (const Stmt *stmt) {
            if (!stmt) return;

            if (const auto *b = dynamic_cast<const BlockStmt *> (stmt)) {
                emit_indent ();
                emit_block (b);
                out_ << "\n";
            } else if (const auto *v = dynamic_cast<const VarStmt *> (stmt)) {
                emit_indent ();
                if (v->is_static) out_ << "static ";
                if (v->is_const && v->type.kind == Type::Kind::Ptr) {
                    out_ << emit_type (v->type) << " const " << v->name << " = ";
                } else {
                    if (v->is_const) out_ << "const ";
                    out_ << emit_type (v->type, v->name) << " = ";
                }
                if (const auto *al = dynamic_cast<const ArrayLitExpr *> (v->init.get ())) {
                    out_ << "{ ";
                    for (size_t i = 0; i < al->elems.size (); ++i) {
                        if (i > 0) out_ << ", ";
                        emit_expr (al->elems[i].get ());
                    }
                    out_ << " }";
                } else {
                    emit_expr (v->init.get ());
                }
                out_ << ";\n";
            } else if (const auto *a = dynamic_cast<const AssignStmt *> (stmt)) {
                emit_indent ();
                emit_expr (a->lhs.get ());
                out_ << " " << a->op << " ";
                emit_expr (a->rhs.get ());
                out_ << ";\n";
            } else if (const auto *r = dynamic_cast<const ReturnStmt *> (stmt)) {
                if (r->val && has_active_defers (0)) {
                    str_ tmp = "_idk_ret_" + std::to_string (temp_counter_++);
                    emit_indent ();
                    if (current_fn_ret_.kind == Type::Kind::Ptr) {
                        out_ << emit_type (current_fn_ret_) << " const " << tmp << " = ";
                    } else {
                        out_ << "const " << emit_type (current_fn_ret_, tmp) << " = ";
                    }
                    emit_expr (r->val.get ());
                    out_ << ";\n";
                    emit_defers_from (0);
                    emit_indent ();
                    out_ << "return " << tmp << ";\n";
                } else {
                    emit_defers_from (0);
                    emit_indent ();
                    out_ << "return";
                    if (r->val) {
                        out_ << " ";
                        emit_expr (r->val.get ());
                    }
                    out_ << ";\n";
                }
            } else if (const auto *i = dynamic_cast<const IfStmt *> (stmt)) {
                emit_indent ();
                out_ << "if (";
                emit_expr (i->cond.get ());
                out_ << ") ";
                emit_block (i->then_b.get ());
                if (i->else_b) {
                    out_ << " else ";
                    if (const auto *elif = dynamic_cast<const IfStmt *> (i->else_b.get ())) {
                        emit_if_inline (elif);
                    } else if (const auto *eb = dynamic_cast<const BlockStmt *> (i->else_b.get ())) {
                        emit_block (eb);
                    }
                }
                out_ << "\n";
            } else if (const auto *w = dynamic_cast<const WhileStmt *> (stmt)) {
                emit_indent ();
                out_ << "while (";
                emit_expr (w->cond.get ());
                out_ << ") ";
                loop_defer_depths_.push_back (defer_stack_.size ());
                emit_block (w->body.get ());
                loop_defer_depths_.pop_back ();
                out_ << "\n";
            } else if (const auto *f = dynamic_cast<const ForStmt *> (stmt)) {
                emit_indent ();
                str_ var_t = emit_type (f->var_type);
                out_ << "for (" << var_t << " " << f->var_name << " = ";
                emit_expr (f->start.get ());
                out_ << "; " << f->var_name << " < ";
                emit_expr (f->end.get ());
                out_ << "; ++" << f->var_name << ") ";
                loop_defer_depths_.push_back (defer_stack_.size ());
                emit_block (f->body.get ());
                loop_defer_depths_.pop_back ();
                out_ << "\n";
            } else if (const auto *d = dynamic_cast<const DeferStmt *> (stmt)) {
                if (!defer_stack_.empty ()) { defer_stack_.back ().push_back (d->stmt.get ()); }
            } else if (dynamic_cast<const BreakStmt *> (stmt)) {
                if (!loop_defer_depths_.empty ()) emit_defers_from (loop_defer_depths_.back ());
                emit_indent ();
                out_ << "break;\n";
            } else if (dynamic_cast<const ContinueStmt *> (stmt)) {
                if (!loop_defer_depths_.empty ()) emit_defers_from (loop_defer_depths_.back ());
                emit_indent ();
                out_ << "continue;\n";
            } else if (const auto *e = dynamic_cast<const ExprStmt *> (stmt)) {
                emit_indent ();
                emit_expr (e->expr.get ());
                out_ << ";\n";
            }
        }

        void emit_if_inline (const IfStmt *i) {
            out_ << "if (";
            emit_expr (i->cond.get ());
            out_ << ") ";
            emit_block (i->then_b.get ());
            if (i->else_b) {
                out_ << " else ";
                if (const auto *elif = dynamic_cast<const IfStmt *> (i->else_b.get ())) {
                    emit_if_inline (elif);
                } else if (const auto *eb = dynamic_cast<const BlockStmt *> (i->else_b.get ())) {
                    emit_block (eb);
                }
            }
        }

        void emit_expr (const Expr *expr) {
            if (!expr) return;

            if (const auto *lit = dynamic_cast<const LitExpr *> (expr)) {
                if (lit->kind == LitExpr::LitKind::Null) {
                    out_ << "NULL";
                } else if (lit->kind == LitExpr::LitKind::Str) {
                    out_ << "(uint8_t const*)" << lit->val;
                } else if (lit->kind == LitExpr::LitKind::Int || lit->kind == LitExpr::LitKind::Float) {
                    str_ cleaned;
                    cleaned.reserve (lit->val.size ());
                    for (char ch: lit->val) {
                        if (ch != '_') cleaned.push_back (ch);
                    }
                    if (lit->kind == LitExpr::LitKind::Int && cleaned.size () >= 2 && cleaned[0] == '0' &&
                        (cleaned[1] == 'o' || cleaned[1] == 'O')) {
                        out_ << '0' << cleaned.substr (2);
                    } else {
                        out_ << cleaned;
                    }
                } else {
                    out_ << lit->val;
                }
            } else if (const auto *id = dynamic_cast<const IdentExpr *> (expr)) {
                out_ << id->name;
            } else if (const auto *un = dynamic_cast<const UnaryExpr *> (expr)) {
                out_ << "(" << un->op;
                emit_expr (un->rhs.get ());
                out_ << ")";
            } else if (const auto *bin = dynamic_cast<const BinaryExpr *> (expr)) {
                out_ << "(";
                emit_expr (bin->lhs.get ());
                out_ << " " << bin->op << " ";
                emit_expr (bin->rhs.get ());
                out_ << ")";
            } else if (const auto *fld = dynamic_cast<const FieldExpr *> (expr)) {
                if (const auto *base_id = dynamic_cast<const IdentExpr *> (fld->base.get ())) {
                    if (enum_names_.count (base_id->name)) {
                        out_ << base_id->name << "_" << fld->field;
                        return;
                    }
                }
                emit_expr (fld->base.get ());
                out_ << (fld->is_ptr_accces ? "->" : ".") << fld->field;
            } else if (const auto *call = dynamic_cast<const CallExpr *> (expr)) {
                // Method call lowering: obj.method(args...) -> Struct_method(&obj, args...)
                if (const auto *fld = dynamic_cast<const FieldExpr *> (call->callee.get ())) {
                    Type base_t = fld->base->inferred_type;
                    if (base_t.kind == Type::Kind::Ptr && base_t.inner) base_t = *base_t.inner;
                    if (base_t.kind == Type::Kind::Named) {
                        auto it = struct_map_.find (base_t.name);
                        if (it != struct_map_.end ()) {
                            const FnDecl *method = nullptr;
                            for (const auto &m: it->second->methods) {
                                if (m.name == fld->field) {
                                    method = &m;
                                    break;
                                }
                            }
                            if (method) {
                                out_ << base_t.name << "_" << fld->field << "(";
                                bool is_static_call = method->params.empty () || method->params[0].name != "self";
                                if (const auto *base_id = dynamic_cast<const IdentExpr *> (fld->base.get ())) {
                                    if (struct_map_.count (base_id->name)) is_static_call = true;
                                }
                                bool has_first = false;
                                if (!is_static_call) {
                                    bool wants_ptr =
                                            !method->params.empty () && method->params[0].type.kind == Type::Kind::Ptr;
                                    if (wants_ptr && !fld->is_ptr_accces)
                                        out_ << "&";
                                    else if (!wants_ptr && fld->is_ptr_accces)
                                        out_ << "*";
                                    emit_expr (fld->base.get ());
                                    has_first = true;
                                }
                                for (const auto &arg: call->args) {
                                    if (has_first) out_ << ", ";
                                    emit_expr (arg.get ());
                                    has_first = true;
                                }
                                out_ << ")";
                                return;
                            }
                        }
                    }
                }

                bool is_std_call = false;
                if (const auto *cid = dynamic_cast<const IdentExpr *> (call->callee.get ())) {
                    is_std_call = (std_externs_.count (cid->name) > 0);
                }

                emit_expr (call->callee.get ());
                out_ << "(";
                for (size_t i = 0; i < call->args.size (); ++i) {
                    if (i > 0) out_ << ", ";
                    const Expr *arg = call->args[i].get ();
                    if (is_std_call && is_cstr_ptr (arg->inferred_type)) {
                        if (const auto *lit = dynamic_cast<const LitExpr *> (arg);
                            lit && lit->kind == LitExpr::LitKind::Str) {
                            out_ << lit->val;
                        } else {
                            out_ << "((const char*)(";
                            emit_expr (arg);
                            out_ << "))";
                        }
                    } else if (is_std_call && is_mut_cstr_ptr (arg->inferred_type)) {
                        out_ << "((char*)(";
                        emit_expr (arg);
                        out_ << "))";
                    } else {
                        emit_expr (arg);
                    }
                }
                out_ << ")";
            } else if (const auto *idx = dynamic_cast<const IndexExpr *> (expr)) {
                emit_expr (idx->base.get ());
                if (idx->base->inferred_type.kind == Type::Kind::Slice) { out_ << ".ptr"; }
                out_ << "[";
                emit_expr (idx->index.get ());
                out_ << "]";
            } else if (const auto *cast = dynamic_cast<const CastExpr *> (expr)) {
                out_ << "((" << emit_type (cast->target_type) << ")(";
                emit_expr (cast->expr.get ());
                out_ << "))";
            } else if (const auto *sl = dynamic_cast<const StructLitExpr *> (expr)) {
                if (!sl->name.empty ()) { out_ << "(" << sl->name << ")"; }
                out_ << "{ ";
                for (size_t i = 0; i < sl->fields.size (); ++i) {
                    if (i > 0) out_ << ", ";
                    out_ << "." << sl->fields[i].name << " = ";
                    emit_expr (sl->fields[i].val.get ());
                }
                out_ << " }";
            } else if (const auto *al = dynamic_cast<const ArrayLitExpr *> (expr)) {
                if (al->inferred_type.kind == Type::Kind::Array && al->inferred_type.inner) {
                    out_ << "(" << emit_type (*al->inferred_type.inner) << "[" << al->elems.size () << "])";
                }
                out_ << "{ ";
                for (size_t i = 0; i < al->elems.size (); ++i) {
                    if (i > 0) out_ << ", ";
                    emit_expr (al->elems[i].get ());
                }
                out_ << " }";
            } else if (const auto *sz = dynamic_cast<const SizeofExpr *> (expr)) {
                out_ << "sizeof(";
                if (sz->is_type) {
                    out_ << emit_type (sz->target_type);
                } else {
                    emit_expr (sz->expr.get ());
                }
                out_ << ")";
            }
        }
};
