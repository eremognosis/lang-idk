
// Generated from grammar/idk.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "idkVisitor.h"


/**
 * This class provides an empty implementation of idkVisitor, which can be
 * extended to create a visitor which only needs to handle a subset of the available methods.
 */
class idkBaseVisitor : public idkVisitor {
    public:
        virtual std::any visitProgram (idkParser::ProgramContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitTopItem (idkParser::TopItemContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitExternBlock (idkParser::ExternBlockContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitFnDecl (idkParser::FnDeclContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitFnQual (idkParser::FnQualContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitFnSig (idkParser::FnSigContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitParamList (idkParser::ParamListContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitParam (idkParser::ParamContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitStructDecl (idkParser::StructDeclContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitStructMember (idkParser::StructMemberContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitFieldDecl (idkParser::FieldDeclContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitEnumDecl (idkParser::EnumDeclContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitEnumVariant (idkParser::EnumVariantContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitTypeAlias (idkParser::TypeAliasContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitConstDecl (idkParser::ConstDeclContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitGenericParams (idkParser::GenericParamsContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitGenericArgs (idkParser::GenericArgsContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitPointerType (idkParser::PointerTypeContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitFixedArrayType (idkParser::FixedArrayTypeContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitSliceType (idkParser::SliceTypeContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitFnPtrType (idkParser::FnPtrTypeContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitPrimitiveType (idkParser::PrimitiveTypeContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitNamedType (idkParser::NamedTypeContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitTypeList (idkParser::TypeListContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitPrimType (idkParser::PrimTypeContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitBlock (idkParser::BlockContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitStmt (idkParser::StmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitVarStmt (idkParser::VarStmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitReturnStmt (idkParser::ReturnStmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitIfStmt (idkParser::IfStmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitWhileStmt (idkParser::WhileStmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitForStmt (idkParser::ForStmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitDeferStmt (idkParser::DeferStmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitExprStmt (idkParser::ExprStmtContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitAssignOp (idkParser::AssignOpContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitBitAndExpr (idkParser::BitAndExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitLogicAndExpr (idkParser::LogicAndExprContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitAtomExpr (idkParser::AtomExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitBitOrExpr (idkParser::BitOrExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitUnaryExpr (idkParser::UnaryExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitIndexExpr (idkParser::IndexExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitMulDivModExpr (idkParser::MulDivModExprContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitCompareExpr (idkParser::CompareExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitLogicOrExpr (idkParser::LogicOrExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitCastExpr (idkParser::CastExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitCallExpr (idkParser::CallExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitFieldAccessExpr (idkParser::FieldAccessExprContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitAddSubExpr (idkParser::AddSubExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitShiftExpr (idkParser::ShiftExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitBitXorExpr (idkParser::BitXorExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitParenExpr (idkParser::ParenExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitSizeofTypeExpr (idkParser::SizeofTypeExprContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitSizeofExpr (idkParser::SizeofExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitStructLitExpr (idkParser::StructLitExprContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitArrayLitExpr (idkParser::ArrayLitExprContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitLiteralExpr (idkParser::LiteralExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitIdentExpr (idkParser::IdentExprContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitArgList (idkParser::ArgListContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitFieldInitList (idkParser::FieldInitListContext *ctx) override {
            return visitChildren (ctx);
        }

        virtual std::any visitFieldInit (idkParser::FieldInitContext *ctx) override { return visitChildren (ctx); }

        virtual std::any visitLiteral (idkParser::LiteralContext *ctx) override { return visitChildren (ctx); }
};
