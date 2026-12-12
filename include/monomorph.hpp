#pragma once

#include <algorithm>
#include <memory>
#include <stdexcept>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

#include "idk.hpp"

class Monomorphizer {
        using SubstMap = std::unordered_map<str_, Type>;

        std::unordered_map<str_, StructDecl> struct_templates_;
        std::unordered_map<str_, FnDecl> fn_templates_;
        std::unordered_map<str_, TypeAlias> alias_templates_;

        std::unordered_set<str_> instantiated_structs_;
        std::unordered_set<str_> instantiated_fns_;

        std::vector<StructDecl> new_structs_;
        std::vector<FnDecl> new_funcs_;

        static str_ mangle_type (const Type &t) {
            switch (t.kind) {
                case Type::Kind::Prim:
                case Type::Kind::Named: {
                    str_ s = t.name;
                    for (const auto &a: t.generic_args) s += "__" + mangle_type (a);
                    return s;
                }
                case Type::Kind::Ptr:
                    return (t.is_const ? "CPtr_" : "Ptr_") + (t.inner ? mangle_type (*t.inner) : "void");
                case Type::Kind::Slice:
                    return "Slice_" + (t.inner ? mangle_type (*t.inner) : "void");
                case Type::Kind::Array:
                    return "Arr_" + t.array_len + "_" + (t.inner ? mangle_type (*t.inner) : "void");
                case Type::Kind::FnPtr: {
                    str_ s = "Fn";
                    for (const auto &p: t.fn_params) s += "_" + mangle_type (p);
                    s += "_to_" + (t.inner ? mangle_type (*t.inner) : "void");
                    return s;
                }
            }
            return "unk";
        }

        static str_ mangle_name (const str_ &base, const std::vector<Type> &args) {
            str_ res = base;
            for (const auto &a: args) res += "__" + mangle_type (a);
            return res;
        }

        Type subst_and_instantiate_type (Type t, const SubstMap &subst) {
            if (t.kind == Type::Kind::Named) {
                if (auto it = subst.find (t.name); it != subst.end () && t.generic_args.empty ()) return it->second;

                for (auto &a: t.generic_args) a = subst_and_instantiate_type (std::move (a), subst);

                if (!t.generic_args.empty ()) {
                    if (auto ait = alias_templates_.find (t.name); ait != alias_templates_.end ()) {
                        const auto &al = ait->second;
                        if (al.generic_params.size () != t.generic_args.size ())
                            throw std::runtime_error ("Generic arg count mismatch for type alias: " + t.name);

                        SubstMap next_subst = subst;
                        for (size_t i = 0; i < al.generic_params.size (); ++i)
                            next_subst[al.generic_params[i]] = t.generic_args[i];

                        return subst_and_instantiate_type (al.target, next_subst);
                    }
                    if (struct_templates_.count (t.name)) {
                        str_ mangled = instantiate_struct (t.name, t.generic_args);
                        return Type::named (mangled);
                    }
                    if (fn_templates_.count (t.name)) {
                        str_ mangled = instantiate_fn (t.name, t.generic_args);
                        return Type::named (mangled);
                    }
                }
                return t;
            }
            if (t.kind == Type::Kind::Ptr || t.kind == Type::Kind::Slice || t.kind == Type::Kind::Array) {
                if (t.inner) t.inner = std::make_shared<Type> (subst_and_instantiate_type (*t.inner, subst));

                if (t.kind == Type::Kind::Array && t.array_len_expr) {
                    auto cloned_len  = clone_expr (t.array_len_expr.get (), subst);
                    t.array_len_expr = std::shared_ptr<Expr> (std::move (cloned_len));
                }
                return t;
            }
            if (t.kind == Type::Kind::FnPtr) {
                for (auto &p: t.fn_params) p = subst_and_instantiate_type (std::move (p), subst);
                if (t.inner) t.inner = std::make_shared<Type> (subst_and_instantiate_type (*t.inner, subst));

                return t;
            }
            return t;
        }

        str_ instantiate_struct (const str_ &name, const std::vector<Type> &args) {
            str_ mangled = mangle_name (name, args);
            if (instantiated_structs_.count (mangled)) return mangled;

            auto it = struct_templates_.find (name);
            if (it == struct_templates_.end ()) throw std::runtime_error ("Unknown generic struct: " + name);

            const StructDecl &tmpl = it->second;
            if (tmpl.generic_params.size () != args.size ())
                throw std::runtime_error ("Generic arg count mismatch for struct: " + name);


            // Register early to allow self-referential generic structs (e.g. *Node[T])
            instantiated_structs_.insert (mangled);

            SubstMap subst;
            for (size_t i = 0; i < tmpl.generic_params.size (); ++i) subst[tmpl.generic_params[i]] = args[i];


            StructDecl conc;
            conc.is_pub = tmpl.is_pub;
            conc.name   = mangled;

            for (const auto &f: tmpl.fields)
                conc.fields.push_back (Field{f.name, subst_and_instantiate_type (f.type, subst)});


            for (const auto &m: tmpl.methods) {
                if (!m.generic_params.empty ()) continue;
                FnDecl cm;
                cm.is_pub        = m.is_pub;
                cm.is_static     = m.is_static;
                cm.is_inline     = m.is_inline;
                cm.name          = m.name;
                cm.parent_struct = mangled;
                for (const auto &p: m.params)
                    cm.params.push_back (Param{p.name, subst_and_instantiate_type (p.type, subst)});

                cm.ret_type = subst_and_instantiate_type (m.ret_type, subst);
                if (m.body) cm.body = clone_block (m.body.get (), subst);
                conc.methods.push_back (std::move (cm));
            }

            new_structs_.push_back (std::move (conc));
            return mangled;
        }

        str_ instantiate_fn (const str_ &name, const std::vector<Type> &args) {
            str_ mangled = mangle_name (name, args);
            if (instantiated_fns_.count (mangled)) return mangled;

            auto it = fn_templates_.find (name);
            if (it == fn_templates_.end ()) throw std::runtime_error ("Unknown generic function: " + name);

            const FnDecl &tmpl = it->second;
            if (tmpl.generic_params.size () != args.size ())
                throw std::runtime_error ("Generic arg count mismatch for function: " + name);


            instantiated_fns_.insert (mangled);

            SubstMap subst;
            for (size_t i = 0; i < tmpl.generic_params.size (); ++i) subst[tmpl.generic_params[i]] = args[i];


            FnDecl conc;
            conc.is_pub        = tmpl.is_pub;
            conc.is_static     = tmpl.is_static;
            conc.is_inline     = tmpl.is_inline;
            conc.name          = mangled;
            conc.parent_struct = tmpl.parent_struct;
            for (const auto &p: tmpl.params)
                conc.params.push_back (Param{p.name, subst_and_instantiate_type (p.type, subst)});

            conc.ret_type = subst_and_instantiate_type (tmpl.ret_type, subst);
            if (tmpl.body) conc.body = clone_block (tmpl.body.get (), subst);

            new_funcs_.push_back (std::move (conc));
            return mangled;
        }

        // --- Clone + Substitute (for instantiating templates) ---
        std::unique_ptr<BlockStmt> clone_block (const BlockStmt *blk, const SubstMap &subst) {
            auto out = std::make_unique<BlockStmt> ();
            for (const auto &s: blk->stmts) out->stmts.push_back (clone_stmt (s.get (), subst));
            return out;
        }

        SPtr clone_stmt (const Stmt *stmt, const SubstMap &subst) {
            if (!stmt) return nullptr;
            if (const auto *b = dynamic_cast<const BlockStmt *> (stmt)) return clone_block (b, subst);

            if (const auto *v = dynamic_cast<const VarStmt *> (stmt)) {
                auto n       = std::make_unique<VarStmt> ();
                n->is_static = v->is_static;
                n->is_const  = v->is_const;
                n->name      = v->name;
                n->has_type  = v->has_type;
                if (v->has_type) n->type = subst_and_instantiate_type (v->type, subst);
                n->init = clone_expr (v->init.get (), subst);
                return n;
            }
            if (const auto *r = dynamic_cast<const ReturnStmt *> (stmt)) {
                auto n = std::make_unique<ReturnStmt> ();
                if (r->val) n->val = clone_expr (r->val.get (), subst);
                return n;
            }
            if (const auto *a = dynamic_cast<const AssignStmt *> (stmt)) {
                auto n = std::make_unique<AssignStmt> ();
                n->lhs = clone_expr (a->lhs.get (), subst);
                n->op  = a->op;
                n->rhs = clone_expr (a->rhs.get (), subst);
                return n;
            }
            if (const auto *e = dynamic_cast<const ExprStmt *> (stmt)) {
                auto n  = std::make_unique<ExprStmt> ();
                n->expr = clone_expr (e->expr.get (), subst);
                return n;
            }
            if (const auto *i = dynamic_cast<const IfStmt *> (stmt)) {
                auto n    = std::make_unique<IfStmt> ();
                n->cond   = clone_expr (i->cond.get (), subst);
                n->then_b = clone_block (i->then_b.get (), subst);
                if (i->else_b) n->else_b = clone_stmt (i->else_b.get (), subst);
                return n;
            }
            if (const auto *w = dynamic_cast<const WhileStmt *> (stmt)) {
                auto n  = std::make_unique<WhileStmt> ();
                n->cond = clone_expr (w->cond.get (), subst);
                n->body = clone_block (w->body.get (), subst);
                return n;
            }
            if (const auto *f = dynamic_cast<const ForStmt *> (stmt)) {
                auto n      = std::make_unique<ForStmt> ();
                n->var_name = f->var_name;
                n->start    = clone_expr (f->start.get (), subst);
                n->end      = clone_expr (f->end.get (), subst);
                n->body     = clone_block (f->body.get (), subst);
                return n;
            }
            if (const auto *d = dynamic_cast<const DeferStmt *> (stmt)) {
                auto n  = std::make_unique<DeferStmt> ();
                n->stmt = clone_stmt (d->stmt.get (), subst);
                return n;
            }
            if (dynamic_cast<const BreakStmt *> (stmt)) return std::make_unique<BreakStmt> ();
            if (dynamic_cast<const ContinueStmt *> (stmt)) return std::make_unique<ContinueStmt> ();
            return nullptr;
        }

        ExPtr clone_expr (const Expr *expr, const SubstMap &subst) {
            if (!expr) return nullptr;
            if (const auto *lit = dynamic_cast<const LitExpr *> (expr)) {
                auto n  = std::make_unique<LitExpr> ();
                n->val  = lit->val;
                n->kind = lit->kind;
                return n;
            }
            if (const auto *id = dynamic_cast<const IdentExpr *> (expr)) {
                std::vector<Type> args;
                for (const auto &a: id->generic_args) { args.push_back (subst_and_instantiate_type (a, subst)); }
                if (!args.empty () && fn_templates_.count (id->name)) {
                    auto n  = std::make_unique<IdentExpr> ();
                    n->name = instantiate_fn (id->name, args);
                    return n;
                }
                if (!args.empty () && struct_templates_.count (id->name)) {
                    auto n  = std::make_unique<IdentExpr> ();
                    n->name = instantiate_struct (id->name, args);
                    return n;
                }
                if (args.size () == 1 && args[0].kind == Type::Kind::Named && args[0].generic_args.empty ()) {
                    auto idx    = std::make_unique<IndexExpr> ();
                    auto base   = std::make_unique<IdentExpr> ();
                    base->name  = id->name;
                    auto index  = std::make_unique<IdentExpr> ();
                    index->name = args[0].name;
                    idx->base   = std::move (base);
                    idx->index  = std::move (index);
                    return idx;
                }
                auto n = std::make_unique<IdentExpr> ();
                if (args.empty ()) {
                    if (auto sit = subst.find (id->name);
                        sit != subst.end () && sit->second.kind == Type::Kind::Named) {
                        n->name = sit->second.name;
                        return n;
                    }
                }
                n->name         = id->name;
                n->generic_args = std::move (args);
                return n;
            }
            if (const auto *un = dynamic_cast<const UnaryExpr *> (expr)) {
                auto n = std::make_unique<UnaryExpr> ();
                n->op  = un->op;
                n->rhs = clone_expr (un->rhs.get (), subst);
                return n;
            }
            if (const auto *bin = dynamic_cast<const BinaryExpr *> (expr)) {
                auto n = std::make_unique<BinaryExpr> ();
                n->op  = bin->op;
                n->lhs = clone_expr (bin->lhs.get (), subst);
                n->rhs = clone_expr (bin->rhs.get (), subst);
                return n;
            }
            if (const auto *c = dynamic_cast<const CallExpr *> (expr)) {
                auto n    = std::make_unique<CallExpr> ();
                n->callee = clone_expr (c->callee.get (), subst);
                for (const auto &a: c->args) n->args.push_back (clone_expr (a.get (), subst));
                return n;
            }
            if (const auto *ix = dynamic_cast<const IndexExpr *> (expr)) {
                auto n   = std::make_unique<IndexExpr> ();
                n->base  = clone_expr (ix->base.get (), subst);
                n->index = clone_expr (ix->index.get (), subst);
                return n;
            }
            if (const auto *ca = dynamic_cast<const CastExpr *> (expr)) {
                auto n         = std::make_unique<CastExpr> ();
                n->expr        = clone_expr (ca->expr.get (), subst);
                n->target_type = subst_and_instantiate_type (ca->target_type, subst);
                return n;
            }
            if (const auto *al = dynamic_cast<const ArrayLitExpr *> (expr)) {
                auto n = std::make_unique<ArrayLitExpr> ();
                for (const auto &e: al->elems) n->elems.push_back (clone_expr (e.get (), subst));
                return n;
            }
            if (const auto *sz = dynamic_cast<const SizeofExpr *> (expr)) {
                auto n     = std::make_unique<SizeofExpr> ();
                n->is_type = sz->is_type;
                if (sz->is_type)
                    n->target_type = subst_and_instantiate_type (sz->target_type, subst);
                else
                    n->expr = clone_expr (sz->expr.get (), subst);
                return n;
            }
            if (const auto *fl = dynamic_cast<const FieldExpr *> (expr)) {
                auto n           = std::make_unique<FieldExpr> ();
                n->base          = clone_expr (fl->base.get (), subst);
                n->field         = fl->field;
                n->is_ptr_accces = fl->is_ptr_accces;
                return n;
            }
            if (const auto *sl = dynamic_cast<const StructLitExpr *> (expr)) {
                auto n = std::make_unique<StructLitExpr> ();
                std::vector<Type> args;
                for (const auto &a: sl->generic_args) { args.push_back (subst_and_instantiate_type (a, subst)); }
                if (!sl->name.empty () && !args.empty () && struct_templates_.count (sl->name)) {
                    n->name = instantiate_struct (sl->name, args);
                } else {
                    n->name         = sl->name;
                    n->generic_args = std::move (args);
                }
                for (const auto &f: sl->fields) {
                    n->fields.push_back (FieldInit{f.name, clone_expr (f.val.get (), subst)});
                }
                return n;
            }
            return nullptr;
        }

        // --- In-place rewrite for non-generic AST nodes ---
        void rewrite_block (BlockStmt *blk) {
            if (!blk) return;
            for (auto &s: blk->stmts) rewrite_stmt (s.get ());
        }

        void rewrite_stmt (Stmt *stmt) {
            if (!stmt) return;
            static const SubstMap empty_subst;
            if (auto *b = dynamic_cast<BlockStmt *> (stmt)) {
                rewrite_block (b);
            } else if (auto *v = dynamic_cast<VarStmt *> (stmt)) {
                if (v->has_type) v->type = subst_and_instantiate_type (std::move (v->type), empty_subst);
                rewrite_expr (v->init);
            } else if (auto *r = dynamic_cast<ReturnStmt *> (stmt)) {
                if (r->val) rewrite_expr (r->val);
            } else if (auto *a = dynamic_cast<AssignStmt *> (stmt)) {
                rewrite_expr (a->lhs);
                rewrite_expr (a->rhs);
            } else if (auto *e = dynamic_cast<ExprStmt *> (stmt)) {
                rewrite_expr (e->expr);
            } else if (auto *i = dynamic_cast<IfStmt *> (stmt)) {
                rewrite_expr (i->cond);
                rewrite_block (i->then_b.get ());
                if (i->else_b) rewrite_stmt (i->else_b.get ());
            } else if (auto *w = dynamic_cast<WhileStmt *> (stmt)) {
                rewrite_expr (w->cond);
                rewrite_block (w->body.get ());
            } else if (auto *f = dynamic_cast<ForStmt *> (stmt)) {
                rewrite_expr (f->start);
                rewrite_expr (f->end);
                rewrite_block (f->body.get ());
            } else if (auto *d = dynamic_cast<DeferStmt *> (stmt)) {
                rewrite_stmt (d->stmt.get ());
            }
        }

        void rewrite_expr (ExPtr &expr) {
            if (!expr) return;
            static const SubstMap empty_subst;
            if (auto *id = dynamic_cast<IdentExpr *> (expr.get ())) {
                for (auto &a: id->generic_args) a = subst_and_instantiate_type (std::move (a), empty_subst);
                if (!id->generic_args.empty () && fn_templates_.count (id->name)) {
                    id->name = instantiate_fn (id->name, id->generic_args);
                    id->generic_args.clear ();
                } else if (!id->generic_args.empty () && struct_templates_.count (id->name)) {
                    id->name = instantiate_struct (id->name, id->generic_args);
                    id->generic_args.clear ();
                } else if (id->generic_args.size () == 1 && id->generic_args[0].kind == Type::Kind::Named &&
                           id->generic_args[0].generic_args.empty ()) {
                    auto idx    = std::make_unique<IndexExpr> ();
                    auto base   = std::make_unique<IdentExpr> ();
                    base->name  = id->name;
                    auto index  = std::make_unique<IdentExpr> ();
                    index->name = id->generic_args[0].name;
                    idx->base   = std::move (base);
                    idx->index  = std::move (index);
                    expr        = std::move (idx);
                }
            } else if (auto *un = dynamic_cast<UnaryExpr *> (expr.get ())) {
                rewrite_expr (un->rhs);
            } else if (auto *bin = dynamic_cast<BinaryExpr *> (expr.get ())) {
                rewrite_expr (bin->lhs);
                rewrite_expr (bin->rhs);
            } else if (auto *c = dynamic_cast<CallExpr *> (expr.get ())) {
                rewrite_expr (c->callee);
                for (auto &a: c->args) rewrite_expr (a);
            } else if (auto *ix = dynamic_cast<IndexExpr *> (expr.get ())) {
                rewrite_expr (ix->base);
                rewrite_expr (ix->index);
            } else if (auto *ca = dynamic_cast<CastExpr *> (expr.get ())) {
                rewrite_expr (ca->expr);
                ca->target_type = subst_and_instantiate_type (std::move (ca->target_type), empty_subst);
            } else if (auto *al = dynamic_cast<ArrayLitExpr *> (expr.get ())) {
                for (auto &e: al->elems) rewrite_expr (e);
            } else if (auto *sz = dynamic_cast<SizeofExpr *> (expr.get ())) {
                if (sz->is_type)
                    sz->target_type = subst_and_instantiate_type (std::move (sz->target_type), empty_subst);
                else
                    rewrite_expr (sz->expr);
            } else if (auto *fl = dynamic_cast<FieldExpr *> (expr.get ())) {
                rewrite_expr (fl->base);
            } else if (auto *sl = dynamic_cast<StructLitExpr *> (expr.get ())) {
                for (auto &a: sl->generic_args) a = subst_and_instantiate_type (std::move (a), empty_subst);
                if (!sl->name.empty () && !sl->generic_args.empty () && struct_templates_.count (sl->name)) {
                    sl->name = instantiate_struct (sl->name, sl->generic_args);
                    sl->generic_args.clear ();
                }
                for (auto &f: sl->fields) rewrite_expr (f.val);
            }
        }

    public:
        void run (Program &prog) {
            struct_templates_.clear ();
            fn_templates_.clear ();
            alias_templates_.clear ();
            instantiated_structs_.clear ();
            instantiated_fns_.clear ();
            new_structs_.clear ();
            new_funcs_.clear ();

            // 1. Separate generic templates from concrete declarations
            std::vector<StructDecl> concrete_structs;
            for (auto &s: prog.structs) {
                if (!s.generic_params.empty ()) {
                    struct_templates_[s.name] = std::move (s);
                } else {
                    concrete_structs.push_back (std::move (s));
                }
            }
            prog.structs = std::move (concrete_structs);

            std::vector<FnDecl> concrete_funcs;
            for (auto &f: prog.funcs) {
                if (!f.generic_params.empty ()) {
                    fn_templates_[f.name] = std::move (f);
                } else {
                    concrete_funcs.push_back (std::move (f));
                }
            }
            prog.funcs = std::move (concrete_funcs);

            std::vector<TypeAlias> concrete_aliases;
            for (auto &a: prog.type_aliases) {
                if (!a.generic_params.empty ())
                    alias_templates_[a.name] = std::move (a);
                else
                    concrete_aliases.push_back (std::move (a));
            }
            prog.type_aliases = std::move (concrete_aliases);

            // 2. Rewrite concrete top-level items (which triggers instantiation of invoked generics)
            static const SubstMap empty_subst;
            for (auto &a: prog.type_aliases) {
                a.target = subst_and_instantiate_type (std::move (a.target), empty_subst);
            }
            for (auto &c: prog.consts) {
                c.type = subst_and_instantiate_type (std::move (c.type), empty_subst);
                rewrite_expr (c.val);
            }
            for (auto &e: prog.enums)
                for (auto &v: e.variants)
                    if (v.val) rewrite_expr (v.val);


            for (auto &ext: prog.externs)
                for (auto &f: ext.funcs) {
                    for (auto &p: f.params) p.type = subst_and_instantiate_type (std::move (p.type), empty_subst);
                    f.ret_type = subst_and_instantiate_type (std::move (f.ret_type), empty_subst);
                }

            for (auto &s: prog.structs) {
                for (auto &f: s.fields) f.type = subst_and_instantiate_type (std::move (f.type), empty_subst);
                for (auto &m: s.methods) {
                    for (auto &p: m.params) p.type = subst_and_instantiate_type (std::move (p.type), empty_subst);
                    m.ret_type = subst_and_instantiate_type (std::move (m.ret_type), empty_subst);
                    rewrite_block (m.body.get ());
                }
            }
            for (auto &f: prog.funcs) {
                for (auto &p: f.params) p.type = subst_and_instantiate_type (std::move (p.type), empty_subst);
                f.ret_type = subst_and_instantiate_type (std::move (f.ret_type), empty_subst);
                rewrite_block (f.body.get ());
            }

            for (auto &s: new_structs_) prog.structs.push_back (std::move (s));
            for (auto &f: new_funcs_) prog.funcs.push_back (std::move (f));
        }
};
