#pragma once

#include <ranges>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

#include "idk.hpp"

struct SemaError : std::runtime_error {
        using std::runtime_error::runtime_error;
};


//  Semantic Analysus
class Sema {
        struct VarInfo {
                Type type;
                bool is_const = false;
        };

        std::unordered_map<str_, StructDecl *> structs_;
        std::unordered_map<str_, EnumDecl *> enums_;
        std::unordered_map<str_, ConstDecl *> consts_;
        std::unordered_map<str_, FnDecl *> funcs_;
        std::unordered_map<str_, const TypeAlias *> aliases_;

        std::vector<std::unordered_map<str_, VarInfo>> scopes_;
        Type current_ret_type_ = Type::prim ("void");
        bool in_loop_          = false;

        void push_scope () { scopes_.emplace_back (); }
        void pop_scope () { scopes_.pop_back (); }

        void declare_var (const str_ &name, Type type, bool is_const) {
            if (scopes_.empty ()) push_scope ();
            auto &top = scopes_.back ();
            if (top.count (name)) throw SemaError ("Redeclaration of variable: " + name);
            top[name] = {.type = std::move (type), .is_const = is_const};
        }

        const VarInfo *lookup_var (const str_ &name) const {
            for (const auto &scope: std::views::reverse (scopes_)) {
                auto found = scope.find (name);
                if (found != scope.end ()) return &found->second;
            }
            return nullptr;
        }

        // Recursive as hell
        Type resolve_type (Type t, int depth = 0) {
            if (depth > 32) throw SemaError ("Cyclic type alias: " + t.name);
            if (t.kind == Type::Kind::Named) {
                const auto it = aliases_.find (t.name);
                if (it != aliases_.end ()) return resolve_type (it->second->target, depth + 1);
                if (!t.generic_args.empty ()) {
                    throw SemaError ("Unknown generic type: " + t.name);
                }
            } else if (t.kind == Type::Kind::Ptr || t.kind == Type::Kind::Slice || t.kind == Type::Kind::Array) {
                if (t.inner) t.inner = std::make_shared<Type> (resolve_type (*t.inner, depth));

            } else if (t.kind == Type::Kind::FnPtr) {
                for (auto &p: t.fn_params) p = resolve_type (p, depth);
                if (t.inner) t.inner = std::make_shared<Type> (resolve_type (*t.inner, depth));
            }
            return t;
        }

        const StructDecl *lookup_struct (const Type &t) const {
            if (t.kind != Type::Kind::Named) return nullptr;
            auto it = structs_.find (t.name);
            return it != structs_.end () ? it->second : nullptr;
        }

        static const Field *find_field (const StructDecl *st, const str_ &field) {
            if (!st) return nullptr;
            for (const auto &f: st->fields)
                if (f.name == field) return &f;

            return nullptr;
        }

        static const FnDecl *find_method (const StructDecl *st, const str_ &name) {
            if (!st) return nullptr;
            for (const auto &m: st->methods)
                if (m.name == name) return &m;

            return nullptr;
        }

    public:
        void analyze (Program &prog) {
            //  Order indeoppendt
            for (const auto &a: prog.type_aliases) aliases_[a.name] = &a;
            for (auto &s: prog.structs) structs_[s.name] = &s;
            for (auto &e: prog.enums) enums_[e.name] = &e;
            for (auto &c: prog.consts) consts_[c.name] = &c;
            for (auto &f: prog.funcs) funcs_[f.name] = &f;
            for (auto &ext: prog.externs)
                for (auto &f: ext.funcs) funcs_[f.name] = &f;


            for (auto &s: prog.structs) {
                for (auto &f: s.fields) f.type = resolve_type (f.type);
                for (auto &m: s.methods) {
                    for (auto &p: m.params) p.type = resolve_type (p.type);
                    m.ret_type = resolve_type (m.ret_type);
                }
            }

            for (auto &e: prog.enums) {
                e.underlying_type = resolve_type (e.underlying_type);
                for (auto &v: e.variants)
                    if (v.val) analyze_expr (v.val.get ());
            }

            for (auto &c: prog.consts) {
                c.type = resolve_type (c.type);
                analyze_expr (c.val.get ());
            }

            for (auto &ext: prog.externs) {
                for (auto &f: ext.funcs) {
                    for (auto &p: f.params) p.type = resolve_type (p.type);
                    f.ret_type = resolve_type (f.ret_type);
                }
            }

            // Resolve all function signatures before analyzing any bodies (supports forward calls)
            for (auto &f: prog.funcs) {
                for (auto &p: f.params) p.type = resolve_type (p.type);
                f.ret_type = resolve_type (f.ret_type);
            }

            for (auto &f: prog.funcs) analyze_fn (f);
            for (auto &s: prog.structs) {
                for (auto &m: s.methods) analyze_fn (m);
            }
        }

    private:
        void analyze_fn (FnDecl &fn) {
            current_ret_type_ = fn.ret_type;

            if (!fn.body) return;

            push_scope ();
            for (const auto &p: fn.params) declare_var (p.name, p.type, false);

            for (auto &stmt: fn.body->stmts) analyze_stmt (stmt.get ());

            pop_scope ();
        }

        void analyze_block (const BlockStmt *blk) {
            push_scope ();
            for (auto &stmt: blk->stmts) analyze_stmt (stmt.get ());
            pop_scope ();
        }

        static int int_rank (const str_ &name) {
            if (name == "i8" || name == "u8" || name == "char") return 1;
            if (name == "i16" || name == "u16") return 2;
            if (name == "i32" || name == "u32") return 3;
            if (name == "i64" || name == "u64" || name == "isize" || name == "usize") return 4;
            return 0;
        }

        static bool is_unsigned_prim (const str_ &name) {
            return name == "u8" || name == "u16" || name == "u32" || name == "u64" || name == "usize";
        }

        static Type widen_for_type (const Type &start_t, const Type &end_t, const Expr *start_e, const Expr *end_e) {
            bool start_lit = dynamic_cast<const LitExpr *> (start_e) != nullptr;
            bool end_lit   = dynamic_cast<const LitExpr *> (end_e) != nullptr;
            if (start_lit && !end_lit && end_t.kind == Type::Kind::Prim) return end_t;
            if (end_lit && !start_lit && start_t.kind == Type::Kind::Prim) return start_t;
            if (start_t.kind == Type::Kind::Prim && end_t.kind == Type::Kind::Prim) {
                int r1 = int_rank (start_t.name);
                int r2 = int_rank (end_t.name);
                if (r2 > r1) return end_t;
                if (r1 > r2) return start_t;
                if (is_unsigned_prim (end_t.name) && !is_unsigned_prim (start_t.name)) return end_t;
            }
            return start_t;
        }

        void analyze_stmt (Stmt *stmt) {
            if (!stmt) return;
            if (auto *b = dynamic_cast<BlockStmt *> (stmt))
                analyze_block (b);
            else if (auto *v = dynamic_cast<VarStmt *> (stmt)) {
                Type init_t = analyze_expr (v->init.get ());
                if (v->has_type) {
                    v->type = resolve_type (v->type);
                    if (auto *sl = dynamic_cast<StructLitExpr *> (v->init.get ())) {
                        if (sl->name.empty () && v->type.kind == Type::Kind::Named) {
                            sl->name          = v->type.name;
                            sl->inferred_type = v->type;
                        }
                    }
                } else {
                    v->type = init_t;
                }

                declare_var (v->name, v->type, v->is_const);
            } else if (auto *a = dynamic_cast<AssignStmt *> (stmt)) {
                analyze_expr (a->lhs.get ());
                analyze_expr (a->rhs.get ());
                if (auto *id = dynamic_cast<IdentExpr *> (a->lhs.get ()))
                    if (const auto *info = lookup_var (id->name))
                        if (info->is_const) throw SemaError ("BAD ASSIGNMENT " + id->name);


            } else if (auto *r = dynamic_cast<ReturnStmt *> (stmt)) {
                if (r->val) {
                    analyze_expr (r->val.get ());
                    if (auto *sl = dynamic_cast<StructLitExpr *> (r->val.get ())) {
                        if (sl->name.empty () && current_ret_type_.kind == Type::Kind::Named) {
                            sl->name          = current_ret_type_.name;
                            sl->inferred_type = current_ret_type_;
                        }
                    }
                }
            } else if (auto *i = dynamic_cast<IfStmt *> (stmt)) {
                analyze_expr (i->cond.get ());
                analyze_block (i->then_b.get ());
                if (i->else_b) analyze_stmt (i->else_b.get ());
            } else if (auto *w = dynamic_cast<WhileStmt *> (stmt)) {
                analyze_expr (w->cond.get ());
                bool prev = in_loop_;
                in_loop_  = true;
                analyze_block (w->body.get ());
                in_loop_ = prev;
            } else if (auto *f = dynamic_cast<ForStmt *> (stmt)) {
                Type start_t = analyze_expr (f->start.get ());
                Type end_t   = analyze_expr (f->end.get ());
                f->var_type  = widen_for_type (start_t, end_t, f->start.get (), f->end.get ());
                push_scope ();
                declare_var (f->var_name, f->var_type, true);
                bool prev = in_loop_;
                in_loop_  = true;
                for (auto &s: f->body->stmts) analyze_stmt (s.get ());
                in_loop_ = prev;
                pop_scope ();
            } else if (auto *d = dynamic_cast<DeferStmt *> (stmt))
                analyze_stmt (d->stmt.get ());
            else if (dynamic_cast<BreakStmt *> (stmt) || dynamic_cast<ContinueStmt *> (stmt)) {
                if (!in_loop_) throw SemaError ("`break` / `continue` used outside of loop");
            } else if (auto *e = dynamic_cast<ExprStmt *> (stmt))
                analyze_expr (e->expr.get ());
        }

        Type analyze_expr (Expr *expr) {
            if (!expr) return Type::prim ("void");

            if (auto *lit = dynamic_cast<LitExpr *> (expr)) {
                switch (lit->kind) {
                    case LitExpr::LitKind::Int:
                        lit->inferred_type = Type::prim ("i32");
                        break;
                    case LitExpr::LitKind::Float:
                        lit->inferred_type = Type::prim ("f64");
                        break;
                    case LitExpr::LitKind::Str:
                        lit->inferred_type = Type::ptr (Type::prim ("char"), true);
                        break;
                    case LitExpr::LitKind::Char:
                        lit->inferred_type = Type::prim ("char");
                        break;
                    case LitExpr::LitKind::Bool:
                        lit->inferred_type = Type::prim ("bool");
                        break;
                    case LitExpr::LitKind::Null:
                        lit->inferred_type = Type::ptr (Type::prim ("void"));
                        break;
                }
                return lit->inferred_type;
            }

            if (auto *id = dynamic_cast<IdentExpr *> (expr)) {
                if (const auto *v = lookup_var (id->name))
                    id->inferred_type = v->type;
                else if (auto ct = consts_.find (id->name); ct != consts_.end ())
                    id->inferred_type = ct->second->type;
                else if (auto fn = funcs_.find (id->name); fn != funcs_.end ()) {
                    std::vector<Type> ptypes;
                    for (const auto &p: fn->second->params) ptypes.push_back (p.type);
                    id->inferred_type = Type::fn_ptr (std::move (ptypes), fn->second->ret_type);
                } else if (enums_.count (id->name) || structs_.count (id->name))
                    id->inferred_type = Type::named (id->name);
                else if (aliases_.count (id->name))
                    id->inferred_type = resolve_type (Type::named (id->name));
                else
                    throw SemaError ("Undefined identifier: " + id->name);
                return id->inferred_type;
            }

            if (auto *un = dynamic_cast<UnaryExpr *> (expr)) {
                Type rhs_t = analyze_expr (un->rhs.get ());
                if (un->op == "&")
                    un->inferred_type = Type::ptr (rhs_t);
                else if (un->op == "*") {
                    if (rhs_t.kind != Type::Kind::Ptr || !rhs_t.inner) { throw SemaError ("Dereferencing non-ptr"); }
                    un->inferred_type = *rhs_t.inner;
                } else if (un->op == "!")
                    un->inferred_type = Type::prim ("bool");
                else
                    un->inferred_type = rhs_t;

                return un->inferred_type;
            }

            if (auto *bin = dynamic_cast<BinaryExpr *> (expr)) {
                Type lhs_t = analyze_expr (bin->lhs.get ());
                analyze_expr (bin->rhs.get ());
                if (bin->op == "==" || bin->op == "!=" || bin->op == "<" || bin->op == "<=" || bin->op == ">" ||
                    bin->op == ">=" || bin->op == "&&" || bin->op == "||")
                    bin->inferred_type = Type::prim ("bool");
                else
                    bin->inferred_type = lhs_t;

                return bin->inferred_type;
            }

            if (auto *fld = dynamic_cast<FieldExpr *> (expr)) {
                Type base_t = analyze_expr (fld->base.get ());
                if (base_t.kind == Type::Kind::Ptr && base_t.inner)
                    fld->is_ptr_accces = true, base_t = *base_t.inner;
                else
                    fld->is_ptr_accces = false;


                if (const auto *st = lookup_struct (base_t)) {
                    if (const auto *f = find_field (st, fld->field)) {
                        fld->inferred_type = f->type;
                        return fld->inferred_type;
                    }
                    if (const auto *m = find_method (st, fld->field)) {
                        std::vector<Type> ptypes;
                        for (const auto &p: m->params) ptypes.push_back (p.type);
                        fld->inferred_type = Type::fn_ptr (std::move (ptypes), m->ret_type);
                        return fld->inferred_type;
                    }
                    throw SemaError ("No field or method found `" + fld->field + "` on struct `" + st->name + "`");
                }

                if (base_t.kind == Type::Kind::Slice && (fld->field == "len" || fld->field == "ptr")) {
                    fld->inferred_type = (fld->field == "len") ? Type::prim ("usize") : Type::ptr (*base_t.inner);
                    return fld->inferred_type;
                }

                if (base_t.kind == Type::Kind::Named && enums_.count (base_t.name)) {
                    fld->inferred_type = base_t;
                    return fld->inferred_type;
                }

                throw SemaError ("Field access on non-struct type: " + fld->field);
            }

            if (auto *call = dynamic_cast<CallExpr *> (expr)) {
                Type callee_t = analyze_expr (call->callee.get ());
                for (auto &arg: call->args) analyze_expr (arg.get ());
                if (callee_t.kind == Type::Kind::FnPtr && callee_t.inner)
                    call->inferred_type = *callee_t.inner;
                else
                    throw SemaError ("Can't call non callable exp"); // Can't call se yaad aaya
                return call->inferred_type;
            }

            if (auto *idx = dynamic_cast<IndexExpr *> (expr)) {
                Type base_t = analyze_expr (idx->base.get ());
                analyze_expr (idx->index.get ());
                if ((base_t.kind == Type::Kind::Array || base_t.kind == Type::Kind::Slice ||
                     base_t.kind == Type::Kind::Ptr) &&
                    base_t.inner) {
                    idx->inferred_type = *base_t.inner;
                } else
                    throw SemaError ("Indexing non indexable type");

                return idx->inferred_type;
            }

            if (auto *cast = dynamic_cast<CastExpr *> (expr)) {
                analyze_expr (cast->expr.get ());
                cast->target_type   = resolve_type (cast->target_type);
                cast->inferred_type = cast->target_type;
                return cast->inferred_type;
            }

            if (auto *sl = dynamic_cast<StructLitExpr *> (expr)) {
                for (auto &f: sl->fields) analyze_expr (f.val.get ());
                if (sl->name.empty ()) {
                    sl->inferred_type = Type::prim ("void");
                } else {
                    Type resolved = resolve_type (Type::named (sl->name));
                    if (resolved.kind == Type::Kind::Named) sl->name = resolved.name;
                    sl->inferred_type = resolved;
                }
                return sl->inferred_type;
            }

            if (auto *al = dynamic_cast<ArrayLitExpr *> (expr)) {
                Type elem_t = Type::prim ("void");
                for (auto &e: al->elems) elem_t = analyze_expr (e.get ());
                al->inferred_type = Type::array (elem_t, nullptr, std::to_string (al->elems.size ()));
                return al->inferred_type;
            }

            if (auto *sz = dynamic_cast<SizeofExpr *> (expr)) {
                if (sz->is_type)
                    sz->target_type = resolve_type (sz->target_type);
                else
                    analyze_expr (sz->expr.get ());
                sz->inferred_type = Type::prim ("usize");
                return sz->inferred_type;
            }
            return Type::prim ("void");
        }
};
