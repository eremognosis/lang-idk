#pragma once

#include <any>
#include <memory>
#include <string>
#include <utility>
#include <vector>

#include "idk.hpp"
#include "idkBaseVisitor.h"


// I'm so hungry damn
class AstBuilder : public idkBaseVisitor {
        ExPtr to_expr (antlr4::tree::ParseTree *ctx) { return ExPtr (std::any_cast<Expr *> (visit (ctx))); }

        SPtr to_stmt (antlr4::tree::ParseTree *ctx) {
            SPtr s (std::any_cast<Stmt *> (visit (ctx)));
            if (s) {
                if (auto *prc = dynamic_cast<antlr4::ParserRuleContext *> (ctx)) {
                    if (prc->getStart ()) s->line = prc->getStart ()->getLine ();
                }
            }
            return s;
        }

        Type to_type (idkParser::TypeContext *ctx) { return std::any_cast<Type> (visit (ctx)); }

        std::unique_ptr<BlockStmt> build_block (idkParser::BlockContext *ctx) {
            auto blk = std::make_unique<BlockStmt> ();
            for (auto *s: ctx->stmt ()) blk->stmts.push_back (to_stmt (s));
            return blk;
        } //  Нo

        static std::vector<str_> build_generic_params (idkParser::GenericParamsContext *ctx) {
            std::vector<str_> params;
            if (!ctx) return params;
            for (auto *id: ctx->IDENT ()) params.push_back (id->getText ());
            return params;
        }

        std::vector<Type> build_generic_args (idkParser::GenericArgsContext *ctx) {
            std::vector<Type> args;
            if (!ctx) return args;
            for (auto *t: ctx->type ()) args.push_back (to_type (t));
            return args;
        }
        Field build_field (idkParser::FieldDeclContext *ctx) {
            return {ctx->IDENT ()->getText (), to_type (ctx->type ())};
        }

        FnDecl build_fn_sig (idkParser::FnSigContext *sig, bool is_pub = false) {
            FnDecl fn;
            fn.is_pub         = is_pub;
            fn.name           = sig->IDENT ()->getText ();
            fn.generic_params = build_generic_params (sig->genericParams ());
            if (sig->paramList ())
                for (auto *p: sig->paramList ()->param ())
                    fn.params.push_back (Param{p->IDENT ()->getText (), to_type (p->type ())});

            if (sig->type ()) fn.ret_type = to_type (sig->type ());
            return fn;
        }

        FnDecl build_fn_decl (idkParser::FnDeclContext *ctx, bool is_pub = false) {
            FnDecl fn = build_fn_sig (ctx->fnSig (), is_pub);
            for (auto *q: ctx->fnQual ()) {
                if (q->STATIC ()) fn.is_static = true;
                if (q->INLINE ()) fn.is_inline = true;
            }
            fn.body = build_block (ctx->block ());
            if (ctx->getStart ()) fn.line = ctx->getStart ()->getLine ();
            return fn;
        }

        ConstDecl build_const_decl (idkParser::ConstDeclContext *ctx, bool is_pub = false) {
            ConstDecl c;
            c.is_pub = is_pub;
            c.name   = ctx->IDENT ()->getText ();
            c.type   = to_type (ctx->type ());
            c.val    = to_expr (ctx->expr ());
            if (ctx->getStart ()) c.line = ctx->getStart ()->getLine ();
            return c;
        }

        StructDecl build_struct_decl (idkParser::StructDeclContext *ctx, bool is_pub = false) {
            StructDecl s;
            s.name           = ctx->IDENT ()->getText ();
            s.is_pub         = is_pub;
            s.generic_params = build_generic_params (ctx->genericParams ());
            for (auto *m: ctx->structMember ())
                if (m->fieldDecl ())
                    s.fields.push_back (build_field (m->fieldDecl ()));
                else if (m->fnDecl ())
                    s.methods.push_back (build_fn_decl (m->fnDecl (), m->PUB ())),
                            s.methods.back ().parent_struct = s.name;
            if (ctx->getStart ()) s.line = ctx->getStart ()->getLine ();
            return s;
        }

        EnumDecl build_enum_decl (idkParser::EnumDeclContext *ctx, bool is_pub = false) {
            EnumDecl e;
            e.name                = ctx->IDENT ()->getText ();
            e.is_pub              = is_pub;
            e.has_underlying_type = ctx->primType () != NULL;
            if (e.has_underlying_type) e.underlying_type = Type::prim (ctx->primType ()->getText ());
            for (auto *x: ctx->enumVariant ())
                e.variants.emplace_back (x->IDENT ()->getText (), x->expr () ? to_expr (x->expr ()) : nullptr);
            if (ctx->getStart ()) e.line = ctx->getStart ()->getLine ();
            return e;
        }

        TypeAlias build_type_alias (idkParser::TypeAliasContext *ctx, bool is_pub = false) {
            TypeAlias t;
            t.name           = ctx->IDENT ()->getText ();
            t.is_pub         = is_pub;
            t.generic_params = build_generic_params (ctx->genericParams ());
            t.target         = to_type (ctx->type ());
            if (ctx->getStart ()) t.line = ctx->getStart ()->getLine ();
            return t;
        }

        ExternBlock build_extern_block (idkParser::ExternBlockContext *ctx) {
            ExternBlock ext;
            ext.abi = ctx->STR_LIT ()->getText ();
            for (auto *sig: ctx->fnSig ()) ext.funcs.push_back (build_fn_sig (sig, false));
            if (ctx->getStart ()) ext.line = ctx->getStart ()->getLine ();
            return ext;
        }
        // dil ko khush rakhne ko 'Ghalib' ye khayal acha hai
        std::any make_binary (idkParser::ExprContext *lhs, const str_ &op, idkParser::ExprContext *rhs) {
            auto node = std::make_unique<BinaryExpr> ();
            node->op  = op;
            node->lhs = to_expr (lhs);
            node->rhs = to_expr (rhs);
            return static_cast<Expr *> (node.release ());
        }

    public:
        Program build (idkParser::ProgramContext *ctx) {
            Program prog;
            for (auto *item: ctx->topItem ()) {
                bool is_pub = (item->PUB () != nullptr);
                if (item->fnDecl ())
                    prog.funcs.push_back (build_fn_decl (item->fnDecl (), is_pub));
                else if (item->constDecl ())
                    prog.consts.push_back (build_const_decl (item->constDecl (), is_pub));
                else if (item->structDecl ())
                    prog.structs.push_back (build_struct_decl (item->structDecl (), is_pub));
                else if (item->enumDecl ())
                    prog.enums.push_back (build_enum_decl (item->enumDecl (), is_pub));
                else if (item->typeAlias ())
                    prog.type_aliases.push_back (build_type_alias (item->typeAlias (), is_pub));
                else if (item->externBlock ())
                    prog.externs.push_back (build_extern_block (item->externBlock ()));
            }
            return prog;
        }
        std::any visitPrimitiveType (idkParser::PrimitiveTypeContext *ctx) override {
            return Type::prim (ctx->primType ()->getText ());
        }

        std::any visitPointerType (idkParser::PointerTypeContext *ctx) override {
            return Type::ptr (to_type (ctx->type ()), ctx->CONST () != nullptr);
        }

        std::any visitNamedType (idkParser::NamedTypeContext *ctx) override {
            return Type::named (ctx->IDENT ()->getText (), build_generic_args (ctx->genericArgs ()));
        }
        std::any visitSliceType (idkParser::SliceTypeContext *ctx) override {
            return Type::slice (to_type (ctx->type ()));
        }
        std::any visitFixedArrayType (idkParser::FixedArrayTypeContext *ctx) override {
            return Type::array (to_type (ctx->type ()), to_expr (ctx->expr ()), ctx->expr ()->getText ());
        }
        std::any visitFnPtrType (idkParser::FnPtrTypeContext *ctx) override {
            std::vector<Type> v;
            if (ctx->typeList ())
                for (auto *x: ctx->typeList ()->type ()) v.push_back (to_type (x));
            Type ret = ctx->type () ? to_type (ctx->type ()) : Type::prim ("void");
            return Type::fn_ptr (std::move (v), std::move (ret));
        }

        std::any visitStmt (idkParser::StmtContext *ctx) override {
            if (ctx->BREAK ()) return static_cast<Stmt *> (std::make_unique<BreakStmt> ().release ());
            if (ctx->CONTINUE ()) return static_cast<Stmt *> (std::make_unique<ContinueStmt> ().release ());
            return visitChildren (ctx);
        }

        std::any visitBlock (idkParser::BlockContext *ctx) override {
            return static_cast<Stmt *> (build_block (ctx).release ());
        } // why am i doing this?

        std::any visitVarStmt (idkParser::VarStmtContext *ctx) override {
            auto node       = std::make_unique<VarStmt> ();
            node->is_static = (ctx->STATIC () != nullptr);
            node->is_const  = (ctx->LET () != nullptr);
            node->name      = ctx->IDENT ()->getText ();
            node->has_type  = (ctx->type () != nullptr);
            if (node->has_type) node->type = to_type (ctx->type ());
            node->init = to_expr (ctx->expr ());
            return static_cast<Stmt *> (node.release ());
        }

        std::any visitReturnStmt (idkParser::ReturnStmtContext *ctx) override {
            auto node = std::make_unique<ReturnStmt> ();
            if (ctx->expr ()) node->val = to_expr (ctx->expr ());
            return static_cast<Stmt *> (node.release ());
        }

        std::any visitIfStmt (idkParser::IfStmtContext *ctx) override {
            auto node    = std::make_unique<IfStmt> ();
            node->cond   = to_expr (ctx->expr ());
            node->then_b = build_block (ctx->block (0));
            if (ctx->ifStmt ())
                node->else_b = to_stmt (ctx->ifStmt ());
            else if (ctx->block ().size () > 1)
                node->else_b = build_block (ctx->block (1));

            return static_cast<Stmt *> (node.release ());
        }

        std::any visitExprStmt (idkParser::ExprStmtContext *ctx) override {
            if (ctx->assignOp ()) {
                auto node = std::make_unique<AssignStmt> ();
                node->lhs = to_expr (ctx->expr (0));
                node->op  = ctx->assignOp ()->getText ();
                node->rhs = to_expr (ctx->expr (1));
                return static_cast<Stmt *> (node.release ());
            }
            auto node  = std::make_unique<ExprStmt> ();
            node->expr = to_expr (ctx->expr (0));
            return static_cast<Stmt *> (node.release ());
        }

        std::any visitWhileStmt (idkParser::WhileStmtContext *ctx) override {
            auto node  = std::make_unique<WhileStmt> ();
            node->cond = to_expr (ctx->expr ());
            node->body = build_block (ctx->block ());
            return static_cast<Stmt *> (node.release ());
        }

        std::any visitForStmt (idkParser::ForStmtContext *ctx) override {
            auto node      = std::make_unique<ForStmt> ();
            node->body     = build_block (ctx->block ());
            node->var_name = ctx->IDENT ()->getText ();
            node->start    = to_expr (ctx->expr (0));
            node->end      = to_expr (ctx->expr (1));
            return static_cast<Stmt *> (node.release ());
        }

        std::any visitDeferStmt (idkParser::DeferStmtContext *ctx) override {
            auto node  = std::make_unique<DeferStmt> ();
            node->stmt = ctx->block () ? SPtr (build_block (ctx->block ())) : to_stmt (ctx->stmt ());
            return static_cast<Stmt *> (node.release ());
        }

        // --- Expressions ---
        std::any visitAtomExpr (idkParser::AtomExprContext *ctx) override { return visit (ctx->primaryExpr ()); }

        std::any visitParenExpr (idkParser::ParenExprContext *ctx) override { return visit (ctx->expr ()); }

        std::any visitLiteralExpr (idkParser::LiteralExprContext *ctx) override {
            auto *lit = ctx->literal ();
            auto node = std::make_unique<LitExpr> ();
            node->val = lit->getText ();
            if (lit->INT_LIT ())
                node->kind = LitExpr::LitKind::Int;
            else if (lit->FLOAT_LIT ())
                node->kind = LitExpr::LitKind::Float;
            else if (lit->STR_LIT ())
                node->kind = LitExpr::LitKind::Str;
            else if (lit->CHAR_LIT ())
                node->kind = LitExpr::LitKind::Char;
            else if (lit->TRUE () || lit->FALSE ())
                node->kind = LitExpr::LitKind::Bool;
            else if (lit->NULL_ ())
                node->kind = LitExpr::LitKind::Null;
            return static_cast<Expr *> (node.release ());
        }

        std::any visitIdentExpr (idkParser::IdentExprContext *ctx) override {
            auto node          = std::make_unique<IdentExpr> ();
            node->name         = ctx->IDENT ()->getText ();
            node->generic_args = build_generic_args (ctx->genericArgs ());
            return static_cast<Expr *> (node.release ());
        }

        std::any visitUnaryExpr (idkParser::UnaryExprContext *ctx) override {
            auto node = std::make_unique<UnaryExpr> ();
            node->op  = ctx->children[0]->getText ();
            node->rhs = to_expr (ctx->expr ());
            return static_cast<Expr *> (node.release ());
        }

        std::any visitMulDivModExpr (idkParser::MulDivModExprContext *ctx) override {
            return make_binary (ctx->expr (0), ctx->children[1]->getText (), ctx->expr (1));
        }

        std::any visitAddSubExpr (idkParser::AddSubExprContext *ctx) override {
            return make_binary (ctx->expr (0), ctx->children[1]->getText (), ctx->expr (1));
        }

        std::any visitCallExpr (idkParser::CallExprContext *ctx) override {
            auto node    = std::make_unique<CallExpr> ();
            node->callee = to_expr (ctx->expr ());
            if (ctx->argList ()) {
                for (auto *arg: ctx->argList ()->expr ()) { node->args.push_back (to_expr (arg)); }
            }
            return static_cast<Expr *> (node.release ());
        }

        std::any visitShiftExpr (idkParser::ShiftExprContext *ctx) override {
            return make_binary (ctx->expr (0), ctx->children[1]->getText (), ctx->expr (1));
        }
        std::any visitBitAndExpr (idkParser::BitAndExprContext *ctx) override {
            return make_binary (ctx->expr (0), "&", ctx->expr (1));
        }
        // repeated bulshits
        std::any visitBitXorExpr (idkParser::BitXorExprContext *ctx) override {
            return make_binary (ctx->expr (0), "^", ctx->expr (1));
        }
        std::any visitBitOrExpr (idkParser::BitOrExprContext *ctx) override {
            return make_binary (ctx->expr (0), "|", ctx->expr (1));
        }
        std::any visitCompareExpr (idkParser::CompareExprContext *ctx) override {
            return make_binary (ctx->expr (0), ctx->children[1]->getText (), ctx->expr (1));
        }
        std::any visitLogicAndExpr (idkParser::LogicAndExprContext *ctx) override {
            return make_binary (ctx->expr (0), "&&", ctx->expr (1));
        }
        std::any visitLogicOrExpr (idkParser::LogicOrExprContext *ctx) override {
            return make_binary (ctx->expr (0), "||", ctx->expr (1));
        }
        std::any visitIndexExpr (idkParser::IndexExprContext *ctx) override {
            auto node   = std::make_unique<IndexExpr> ();
            node->base  = to_expr (ctx->expr (0));
            node->index = to_expr (ctx->expr (1));
            return static_cast<Expr *> (node.release ());
        }

        std::any visitFieldAccessExpr (idkParser::FieldAccessExprContext *ctx) override {
            auto node   = std::make_unique<FieldExpr> ();
            node->base  = to_expr (ctx->expr ());
            node->field = ctx->IDENT ()->getText ();
            return static_cast<Expr *> (node.release ());
        }

        std::any visitCastExpr (idkParser::CastExprContext *ctx) override {
            auto node         = std::make_unique<CastExpr> ();
            node->expr        = to_expr (ctx->expr ());
            node->target_type = to_type (ctx->type ());
            return static_cast<Expr *> (node.release ());
        }

        std::any visitStructLitExpr (idkParser::StructLitExprContext *ctx) override {
            auto node = std::make_unique<StructLitExpr> ();
            if (ctx->IDENT ()) node->name = ctx->IDENT ()->getText ();
            node->generic_args = build_generic_args (ctx->genericArgs ());
            if (ctx->fieldInitList ()) {
                for (auto *f: ctx->fieldInitList ()->fieldInit ()) {
                    node->fields.push_back (FieldInit{f->IDENT ()->getText (), to_expr (f->expr ())});
                }
            }
            return static_cast<Expr *> (node.release ());
        }

        std::any visitArrayLitExpr (idkParser::ArrayLitExprContext *ctx) override {
            auto node = std::make_unique<ArrayLitExpr> ();
            if (ctx->argList ()) {
                for (auto *e: ctx->argList ()->expr ()) node->elems.push_back (to_expr (e));
            }
            return static_cast<Expr *> (node.release ());
        }

        std::any visitSizeofTypeExpr (idkParser::SizeofTypeExprContext *ctx) override {
            auto node         = std::make_unique<SizeofExpr> ();
            node->is_type     = true;
            node->target_type = to_type (ctx->type ());
            return static_cast<Expr *> (node.release ());
        }

        std::any visitSizeofExpr (idkParser::SizeofExprContext *ctx) override {
            auto node     = std::make_unique<SizeofExpr> ();
            node->is_type = false;
            node->expr    = to_expr (ctx->expr ());
            return static_cast<Expr *> (node.release ());
        }
};
