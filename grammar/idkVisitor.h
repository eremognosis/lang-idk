
// Generated from grammar/idk.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"
#include "idkParser.h"


/**
 * This class defines an abstract visitor for a parse tree
 * produced by idkParser.
 */
class idkVisitor : public antlr4::tree::AbstractParseTreeVisitor {
    public:
        /**
         * Visit parse trees produced by idkParser.
         */
        virtual std::any visitProgram (idkParser::ProgramContext *context) = 0;

        virtual std::any visitTopItem (idkParser::TopItemContext *context) = 0;

        virtual std::any visitExternBlock (idkParser::ExternBlockContext *context) = 0;

        virtual std::any visitFnDecl (idkParser::FnDeclContext *context) = 0;

        virtual std::any visitFnQual (idkParser::FnQualContext *context) = 0;

        virtual std::any visitFnSig (idkParser::FnSigContext *context) = 0;

        virtual std::any visitParamList (idkParser::ParamListContext *context) = 0;

        virtual std::any visitParam (idkParser::ParamContext *context) = 0;

        virtual std::any visitStructDecl (idkParser::StructDeclContext *context) = 0;

        virtual std::any visitStructMember (idkParser::StructMemberContext *context) = 0;

        virtual std::any visitFieldDecl (idkParser::FieldDeclContext *context) = 0;

        virtual std::any visitEnumDecl (idkParser::EnumDeclContext *context) = 0;

        virtual std::any visitEnumVariant (idkParser::EnumVariantContext *context) = 0;

        virtual std::any visitTypeAlias (idkParser::TypeAliasContext *context) = 0;

        virtual std::any visitConstDecl (idkParser::ConstDeclContext *context) = 0;

        virtual std::any visitGenericParams (idkParser::GenericParamsContext *context) = 0;

        virtual std::any visitGenericArgs (idkParser::GenericArgsContext *context) = 0;

        virtual std::any visitPointerType (idkParser::PointerTypeContext *context) = 0;

        virtual std::any visitFixedArrayType (idkParser::FixedArrayTypeContext *context) = 0;

        virtual std::any visitSliceType (idkParser::SliceTypeContext *context) = 0;

        virtual std::any visitFnPtrType (idkParser::FnPtrTypeContext *context) = 0;

        virtual std::any visitPrimitiveType (idkParser::PrimitiveTypeContext *context) = 0;

        virtual std::any visitNamedType (idkParser::NamedTypeContext *context) = 0;

        virtual std::any visitTypeList (idkParser::TypeListContext *context) = 0;

        virtual std::any visitPrimType (idkParser::PrimTypeContext *context) = 0;

        virtual std::any visitBlock (idkParser::BlockContext *context) = 0;

        virtual std::any visitStmt (idkParser::StmtContext *context) = 0;

        virtual std::any visitVarStmt (idkParser::VarStmtContext *context) = 0;

        virtual std::any visitReturnStmt (idkParser::ReturnStmtContext *context) = 0;

        virtual std::any visitIfStmt (idkParser::IfStmtContext *context) = 0;

        virtual std::any visitWhileStmt (idkParser::WhileStmtContext *context) = 0;

        virtual std::any visitForStmt (idkParser::ForStmtContext *context) = 0;

        virtual std::any visitDeferStmt (idkParser::DeferStmtContext *context) = 0;

        virtual std::any visitExprStmt (idkParser::ExprStmtContext *context) = 0;

        virtual std::any visitAssignOp (idkParser::AssignOpContext *context) = 0;

        virtual std::any visitBitAndExpr (idkParser::BitAndExprContext *context) = 0;

        virtual std::any visitLogicAndExpr (idkParser::LogicAndExprContext *context) = 0;

        virtual std::any visitAtomExpr (idkParser::AtomExprContext *context) = 0;

        virtual std::any visitBitOrExpr (idkParser::BitOrExprContext *context) = 0;

        virtual std::any visitUnaryExpr (idkParser::UnaryExprContext *context) = 0;

        virtual std::any visitIndexExpr (idkParser::IndexExprContext *context) = 0;

        virtual std::any visitMulDivModExpr (idkParser::MulDivModExprContext *context) = 0;

        virtual std::any visitCompareExpr (idkParser::CompareExprContext *context) = 0;

        virtual std::any visitLogicOrExpr (idkParser::LogicOrExprContext *context) = 0;

        virtual std::any visitCastExpr (idkParser::CastExprContext *context) = 0;

        virtual std::any visitCallExpr (idkParser::CallExprContext *context) = 0;

        virtual std::any visitFieldAccessExpr (idkParser::FieldAccessExprContext *context) = 0;

        virtual std::any visitAddSubExpr (idkParser::AddSubExprContext *context) = 0;

        virtual std::any visitShiftExpr (idkParser::ShiftExprContext *context) = 0;

        virtual std::any visitBitXorExpr (idkParser::BitXorExprContext *context) = 0;

        virtual std::any visitParenExpr (idkParser::ParenExprContext *context) = 0;

        virtual std::any visitSizeofTypeExpr (idkParser::SizeofTypeExprContext *context) = 0;

        virtual std::any visitSizeofExpr (idkParser::SizeofExprContext *context) = 0;

        virtual std::any visitStructLitExpr (idkParser::StructLitExprContext *context) = 0;

        virtual std::any visitArrayLitExpr (idkParser::ArrayLitExprContext *context) = 0;

        virtual std::any visitLiteralExpr (idkParser::LiteralExprContext *context) = 0;

        virtual std::any visitIdentExpr (idkParser::IdentExprContext *context) = 0;

        virtual std::any visitArgList (idkParser::ArgListContext *context) = 0;

        virtual std::any visitFieldInitList (idkParser::FieldInitListContext *context) = 0;

        virtual std::any visitFieldInit (idkParser::FieldInitContext *context) = 0;

        virtual std::any visitLiteral (idkParser::LiteralContext *context) = 0;
};
