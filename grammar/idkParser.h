
// Generated from grammar/idk.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"


class idkParser : public antlr4::Parser {
    public:
        enum {
            PUB           = 1,
            EXTERN        = 2,
            FN            = 3,
            STRUCT        = 4,
            ENUM          = 5,
            TYPE          = 6,
            CONST         = 7,
            LET           = 8,
            VAR           = 9,
            RETURN        = 10,
            IF            = 11,
            ELSE          = 12,
            WHILE         = 13,
            FOR           = 14,
            IN            = 15,
            DEFER         = 16,
            BREAK         = 17,
            CONTINUE      = 18,
            AS            = 19,
            SIZEOF        = 20,
            STATIC        = 21,
            INLINE        = 22,
            TRUE          = 23,
            FALSE         = 24,
            NULL_         = 25,
            I8            = 26,
            I16           = 27,
            I32           = 28,
            I64           = 29,
            ISIZE         = 30,
            U8            = 31,
            U16           = 32,
            U32           = 33,
            U64           = 34,
            USIZE         = 35,
            F32           = 36,
            F64           = 37,
            BOOL          = 38,
            VOID          = 39,
            ARROW         = 40,
            DOTDOT        = 41,
            SHL_EQ        = 42,
            SHR_EQ        = 43,
            PLUS_EQ       = 44,
            MINUS_EQ      = 45,
            STAR_EQ       = 46,
            SLASH_EQ      = 47,
            MOD_EQ        = 48,
            AND_EQ        = 49,
            OR_EQ         = 50,
            XOR_EQ        = 51,
            SHL           = 52,
            SHR           = 53,
            EQ            = 54,
            NEQ           = 55,
            LTE           = 56,
            GTE           = 57,
            AND_AND       = 58,
            OR_OR         = 59,
            LPAREN        = 60,
            RPAREN        = 61,
            LBRACE        = 62,
            RBRACE        = 63,
            LBRACK        = 64,
            RBRACK        = 65,
            SEMI          = 66,
            COLON         = 67,
            COMMA         = 68,
            DOT           = 69,
            ASSIGN        = 70,
            PLUS          = 71,
            MINUS         = 72,
            STAR          = 73,
            SLASH         = 74,
            MOD           = 75,
            AMP           = 76,
            PIPE          = 77,
            CARET         = 78,
            TILDE         = 79,
            BANG          = 80,
            LT            = 81,
            GT            = 82,
            FLOAT_LIT     = 83,
            INT_LIT       = 84,
            STR_LIT       = 85,
            CHAR_LIT      = 86,
            IDENT         = 87,
            LINE_COMMENT  = 88,
            BLOCK_COMMENT = 89,
            WS            = 90
        };

        enum {
            RuleProgram       = 0,
            RuleTopItem       = 1,
            RuleExternBlock   = 2,
            RuleFnDecl        = 3,
            RuleFnQual        = 4,
            RuleFnSig         = 5,
            RuleParamList     = 6,
            RuleParam         = 7,
            RuleStructDecl    = 8,
            RuleStructMember  = 9,
            RuleFieldDecl     = 10,
            RuleEnumDecl      = 11,
            RuleEnumVariant   = 12,
            RuleTypeAlias     = 13,
            RuleConstDecl     = 14,
            RuleGenericParams = 15,
            RuleGenericArgs   = 16,
            RuleType          = 17,
            RuleTypeList      = 18,
            RulePrimType      = 19,
            RuleBlock         = 20,
            RuleStmt          = 21,
            RuleVarStmt       = 22,
            RuleReturnStmt    = 23,
            RuleIfStmt        = 24,
            RuleWhileStmt     = 25,
            RuleForStmt       = 26,
            RuleDeferStmt     = 27,
            RuleExprStmt      = 28,
            RuleAssignOp      = 29,
            RuleExpr          = 30,
            RulePrimaryExpr   = 31,
            RuleArgList       = 32,
            RuleFieldInitList = 33,
            RuleFieldInit     = 34,
            RuleLiteral       = 35
        };

        explicit idkParser (antlr4::TokenStream *input);

        idkParser (antlr4::TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options);

        ~idkParser () override;

        std::string getGrammarFileName () const override;

        const antlr4::atn::ATN &getATN () const override;

        const std::vector<std::string> &getRuleNames () const override;

        const antlr4::dfa::Vocabulary &getVocabulary () const override;

        antlr4::atn::SerializedATNView getSerializedATN () const override;


        class ProgramContext;
        class TopItemContext;
        class ExternBlockContext;
        class FnDeclContext;
        class FnQualContext;
        class FnSigContext;
        class ParamListContext;
        class ParamContext;
        class StructDeclContext;
        class StructMemberContext;
        class FieldDeclContext;
        class EnumDeclContext;
        class EnumVariantContext;
        class TypeAliasContext;
        class ConstDeclContext;
        class GenericParamsContext;
        class GenericArgsContext;
        class TypeContext;
        class TypeListContext;
        class PrimTypeContext;
        class BlockContext;
        class StmtContext;
        class VarStmtContext;
        class ReturnStmtContext;
        class IfStmtContext;
        class WhileStmtContext;
        class ForStmtContext;
        class DeferStmtContext;
        class ExprStmtContext;
        class AssignOpContext;
        class ExprContext;
        class PrimaryExprContext;
        class ArgListContext;
        class FieldInitListContext;
        class FieldInitContext;
        class LiteralContext;

        class ProgramContext : public antlr4::ParserRuleContext {
            public:
                ProgramContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *EOF ();
                std::vector<TopItemContext *> topItem ();
                TopItemContext *topItem (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ProgramContext *program ();

        class TopItemContext : public antlr4::ParserRuleContext {
            public:
                TopItemContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                FnDeclContext *fnDecl ();
                StructDeclContext *structDecl ();
                EnumDeclContext *enumDecl ();
                ConstDeclContext *constDecl ();
                TypeAliasContext *typeAlias ();
                antlr4::tree::TerminalNode *PUB ();
                ExternBlockContext *externBlock ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        TopItemContext *topItem ();

        class ExternBlockContext : public antlr4::ParserRuleContext {
            public:
                ExternBlockContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *EXTERN ();
                antlr4::tree::TerminalNode *STR_LIT ();
                antlr4::tree::TerminalNode *LBRACE ();
                antlr4::tree::TerminalNode *RBRACE ();
                std::vector<FnSigContext *> fnSig ();
                FnSigContext *fnSig (size_t i);
                std::vector<antlr4::tree::TerminalNode *> SEMI ();
                antlr4::tree::TerminalNode *SEMI (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ExternBlockContext *externBlock ();

        class FnDeclContext : public antlr4::ParserRuleContext {
            public:
                FnDeclContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                FnSigContext *fnSig ();
                BlockContext *block ();
                std::vector<FnQualContext *> fnQual ();
                FnQualContext *fnQual (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        FnDeclContext *fnDecl ();

        class FnQualContext : public antlr4::ParserRuleContext {
            public:
                FnQualContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *STATIC ();
                antlr4::tree::TerminalNode *INLINE ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        FnQualContext *fnQual ();

        class FnSigContext : public antlr4::ParserRuleContext {
            public:
                FnSigContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *FN ();
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *LPAREN ();
                antlr4::tree::TerminalNode *RPAREN ();
                GenericParamsContext *genericParams ();
                ParamListContext *paramList ();
                antlr4::tree::TerminalNode *ARROW ();
                TypeContext *type ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        FnSigContext *fnSig ();

        class ParamListContext : public antlr4::ParserRuleContext {
            public:
                ParamListContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                std::vector<ParamContext *> param ();
                ParamContext *param (size_t i);
                std::vector<antlr4::tree::TerminalNode *> COMMA ();
                antlr4::tree::TerminalNode *COMMA (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ParamListContext *paramList ();

        class ParamContext : public antlr4::ParserRuleContext {
            public:
                ParamContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *COLON ();
                TypeContext *type ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ParamContext *param ();

        class StructDeclContext : public antlr4::ParserRuleContext {
            public:
                StructDeclContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *STRUCT ();
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *LBRACE ();
                antlr4::tree::TerminalNode *RBRACE ();
                GenericParamsContext *genericParams ();
                std::vector<StructMemberContext *> structMember ();
                StructMemberContext *structMember (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        StructDeclContext *structDecl ();

        class StructMemberContext : public antlr4::ParserRuleContext {
            public:
                StructMemberContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                FieldDeclContext *fieldDecl ();
                FnDeclContext *fnDecl ();
                antlr4::tree::TerminalNode *PUB ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        StructMemberContext *structMember ();

        class FieldDeclContext : public antlr4::ParserRuleContext {
            public:
                FieldDeclContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *COLON ();
                TypeContext *type ();
                antlr4::tree::TerminalNode *COMMA ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        FieldDeclContext *fieldDecl ();

        class EnumDeclContext : public antlr4::ParserRuleContext {
            public:
                EnumDeclContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *ENUM ();
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *LBRACE ();
                antlr4::tree::TerminalNode *RBRACE ();
                antlr4::tree::TerminalNode *COLON ();
                PrimTypeContext *primType ();
                std::vector<EnumVariantContext *> enumVariant ();
                EnumVariantContext *enumVariant (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        EnumDeclContext *enumDecl ();

        class EnumVariantContext : public antlr4::ParserRuleContext {
            public:
                EnumVariantContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *COMMA ();
                antlr4::tree::TerminalNode *ASSIGN ();
                ExprContext *expr ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        EnumVariantContext *enumVariant ();

        class TypeAliasContext : public antlr4::ParserRuleContext {
            public:
                TypeAliasContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *TYPE ();
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *ASSIGN ();
                TypeContext *type ();
                antlr4::tree::TerminalNode *SEMI ();
                GenericParamsContext *genericParams ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        TypeAliasContext *typeAlias ();

        class ConstDeclContext : public antlr4::ParserRuleContext {
            public:
                ConstDeclContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *CONST ();
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *COLON ();
                TypeContext *type ();
                antlr4::tree::TerminalNode *ASSIGN ();
                ExprContext *expr ();
                antlr4::tree::TerminalNode *SEMI ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ConstDeclContext *constDecl ();

        class GenericParamsContext : public antlr4::ParserRuleContext {
            public:
                GenericParamsContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *LBRACK ();
                std::vector<antlr4::tree::TerminalNode *> IDENT ();
                antlr4::tree::TerminalNode *IDENT (size_t i);
                antlr4::tree::TerminalNode *RBRACK ();
                std::vector<antlr4::tree::TerminalNode *> COMMA ();
                antlr4::tree::TerminalNode *COMMA (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        GenericParamsContext *genericParams ();

        class GenericArgsContext : public antlr4::ParserRuleContext {
            public:
                GenericArgsContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *LBRACK ();
                std::vector<TypeContext *> type ();
                TypeContext *type (size_t i);
                antlr4::tree::TerminalNode *RBRACK ();
                std::vector<antlr4::tree::TerminalNode *> COMMA ();
                antlr4::tree::TerminalNode *COMMA (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        GenericArgsContext *genericArgs ();

        class TypeContext : public antlr4::ParserRuleContext {
            public:
                TypeContext (antlr4::ParserRuleContext *parent, size_t invokingState);

                TypeContext () = default;
                void copyFrom (TypeContext *context);
                using antlr4::ParserRuleContext::copyFrom;

                virtual size_t getRuleIndex () const override;
        };

        class NamedTypeContext : public TypeContext {
            public:
                NamedTypeContext (TypeContext *ctx);

                antlr4::tree::TerminalNode *IDENT ();
                GenericArgsContext *genericArgs ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class SliceTypeContext : public TypeContext {
            public:
                SliceTypeContext (TypeContext *ctx);

                antlr4::tree::TerminalNode *LBRACK ();
                antlr4::tree::TerminalNode *RBRACK ();
                TypeContext *type ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class FixedArrayTypeContext : public TypeContext {
            public:
                FixedArrayTypeContext (TypeContext *ctx);

                antlr4::tree::TerminalNode *LBRACK ();
                ExprContext *expr ();
                antlr4::tree::TerminalNode *RBRACK ();
                TypeContext *type ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class PointerTypeContext : public TypeContext {
            public:
                PointerTypeContext (TypeContext *ctx);

                antlr4::tree::TerminalNode *STAR ();
                TypeContext *type ();
                antlr4::tree::TerminalNode *CONST ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class FnPtrTypeContext : public TypeContext {
            public:
                FnPtrTypeContext (TypeContext *ctx);

                antlr4::tree::TerminalNode *FN ();
                antlr4::tree::TerminalNode *LPAREN ();
                antlr4::tree::TerminalNode *RPAREN ();
                TypeListContext *typeList ();
                antlr4::tree::TerminalNode *ARROW ();
                TypeContext *type ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class PrimitiveTypeContext : public TypeContext {
            public:
                PrimitiveTypeContext (TypeContext *ctx);

                PrimTypeContext *primType ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        TypeContext *type ();

        class TypeListContext : public antlr4::ParserRuleContext {
            public:
                TypeListContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                std::vector<TypeContext *> type ();
                TypeContext *type (size_t i);
                std::vector<antlr4::tree::TerminalNode *> COMMA ();
                antlr4::tree::TerminalNode *COMMA (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        TypeListContext *typeList ();

        class PrimTypeContext : public antlr4::ParserRuleContext {
            public:
                PrimTypeContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *I8 ();
                antlr4::tree::TerminalNode *I16 ();
                antlr4::tree::TerminalNode *I32 ();
                antlr4::tree::TerminalNode *I64 ();
                antlr4::tree::TerminalNode *ISIZE ();
                antlr4::tree::TerminalNode *U8 ();
                antlr4::tree::TerminalNode *U16 ();
                antlr4::tree::TerminalNode *U32 ();
                antlr4::tree::TerminalNode *U64 ();
                antlr4::tree::TerminalNode *USIZE ();
                antlr4::tree::TerminalNode *F32 ();
                antlr4::tree::TerminalNode *F64 ();
                antlr4::tree::TerminalNode *BOOL ();
                antlr4::tree::TerminalNode *VOID ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        PrimTypeContext *primType ();

        class BlockContext : public antlr4::ParserRuleContext {
            public:
                BlockContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *LBRACE ();
                antlr4::tree::TerminalNode *RBRACE ();
                std::vector<StmtContext *> stmt ();
                StmtContext *stmt (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        BlockContext *block ();

        class StmtContext : public antlr4::ParserRuleContext {
            public:
                StmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                VarStmtContext *varStmt ();
                ReturnStmtContext *returnStmt ();
                IfStmtContext *ifStmt ();
                WhileStmtContext *whileStmt ();
                ForStmtContext *forStmt ();
                DeferStmtContext *deferStmt ();
                antlr4::tree::TerminalNode *BREAK ();
                antlr4::tree::TerminalNode *SEMI ();
                antlr4::tree::TerminalNode *CONTINUE ();
                BlockContext *block ();
                ExprStmtContext *exprStmt ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        StmtContext *stmt ();

        class VarStmtContext : public antlr4::ParserRuleContext {
            public:
                VarStmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *ASSIGN ();
                ExprContext *expr ();
                antlr4::tree::TerminalNode *SEMI ();
                antlr4::tree::TerminalNode *LET ();
                antlr4::tree::TerminalNode *VAR ();
                antlr4::tree::TerminalNode *STATIC ();
                antlr4::tree::TerminalNode *COLON ();
                TypeContext *type ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        VarStmtContext *varStmt ();

        class ReturnStmtContext : public antlr4::ParserRuleContext {
            public:
                ReturnStmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *RETURN ();
                antlr4::tree::TerminalNode *SEMI ();
                ExprContext *expr ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ReturnStmtContext *returnStmt ();

        class IfStmtContext : public antlr4::ParserRuleContext {
            public:
                IfStmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *IF ();
                ExprContext *expr ();
                std::vector<BlockContext *> block ();
                BlockContext *block (size_t i);
                antlr4::tree::TerminalNode *ELSE ();
                IfStmtContext *ifStmt ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        IfStmtContext *ifStmt ();

        class WhileStmtContext : public antlr4::ParserRuleContext {
            public:
                WhileStmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *WHILE ();
                ExprContext *expr ();
                BlockContext *block ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        WhileStmtContext *whileStmt ();

        class ForStmtContext : public antlr4::ParserRuleContext {
            public:
                ForStmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *FOR ();
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *IN ();
                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *DOTDOT ();
                BlockContext *block ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ForStmtContext *forStmt ();

        class DeferStmtContext : public antlr4::ParserRuleContext {
            public:
                DeferStmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *DEFER ();
                StmtContext *stmt ();
                BlockContext *block ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        DeferStmtContext *deferStmt ();

        class ExprStmtContext : public antlr4::ParserRuleContext {
            public:
                ExprStmtContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *SEMI ();
                AssignOpContext *assignOp ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ExprStmtContext *exprStmt ();

        class AssignOpContext : public antlr4::ParserRuleContext {
            public:
                AssignOpContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *ASSIGN ();
                antlr4::tree::TerminalNode *PLUS_EQ ();
                antlr4::tree::TerminalNode *MINUS_EQ ();
                antlr4::tree::TerminalNode *STAR_EQ ();
                antlr4::tree::TerminalNode *SLASH_EQ ();
                antlr4::tree::TerminalNode *MOD_EQ ();
                antlr4::tree::TerminalNode *AND_EQ ();
                antlr4::tree::TerminalNode *OR_EQ ();
                antlr4::tree::TerminalNode *XOR_EQ ();
                antlr4::tree::TerminalNode *SHL_EQ ();
                antlr4::tree::TerminalNode *SHR_EQ ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        AssignOpContext *assignOp ();

        class ExprContext : public antlr4::ParserRuleContext {
            public:
                ExprContext (antlr4::ParserRuleContext *parent, size_t invokingState);

                ExprContext () = default;
                void copyFrom (ExprContext *context);
                using antlr4::ParserRuleContext::copyFrom;

                virtual size_t getRuleIndex () const override;
        };

        class BitAndExprContext : public ExprContext {
            public:
                BitAndExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *AMP ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class LogicAndExprContext : public ExprContext {
            public:
                LogicAndExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *AND_AND ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class AtomExprContext : public ExprContext {
            public:
                AtomExprContext (ExprContext *ctx);

                PrimaryExprContext *primaryExpr ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class BitOrExprContext : public ExprContext {
            public:
                BitOrExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *PIPE ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class UnaryExprContext : public ExprContext {
            public:
                UnaryExprContext (ExprContext *ctx);

                ExprContext *expr ();
                antlr4::tree::TerminalNode *MINUS ();
                antlr4::tree::TerminalNode *BANG ();
                antlr4::tree::TerminalNode *TILDE ();
                antlr4::tree::TerminalNode *AMP ();
                antlr4::tree::TerminalNode *STAR ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class IndexExprContext : public ExprContext {
            public:
                IndexExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *LBRACK ();
                antlr4::tree::TerminalNode *RBRACK ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class MulDivModExprContext : public ExprContext {
            public:
                MulDivModExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *STAR ();
                antlr4::tree::TerminalNode *SLASH ();
                antlr4::tree::TerminalNode *MOD ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class CompareExprContext : public ExprContext {
            public:
                CompareExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *EQ ();
                antlr4::tree::TerminalNode *NEQ ();
                antlr4::tree::TerminalNode *LT ();
                antlr4::tree::TerminalNode *LTE ();
                antlr4::tree::TerminalNode *GT ();
                antlr4::tree::TerminalNode *GTE ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class LogicOrExprContext : public ExprContext {
            public:
                LogicOrExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *OR_OR ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class CastExprContext : public ExprContext {
            public:
                CastExprContext (ExprContext *ctx);

                ExprContext *expr ();
                antlr4::tree::TerminalNode *AS ();
                TypeContext *type ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class CallExprContext : public ExprContext {
            public:
                CallExprContext (ExprContext *ctx);

                ExprContext *expr ();
                antlr4::tree::TerminalNode *LPAREN ();
                antlr4::tree::TerminalNode *RPAREN ();
                ArgListContext *argList ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class FieldAccessExprContext : public ExprContext {
            public:
                FieldAccessExprContext (ExprContext *ctx);

                ExprContext *expr ();
                antlr4::tree::TerminalNode *DOT ();
                antlr4::tree::TerminalNode *IDENT ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class AddSubExprContext : public ExprContext {
            public:
                AddSubExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *PLUS ();
                antlr4::tree::TerminalNode *MINUS ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class ShiftExprContext : public ExprContext {
            public:
                ShiftExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *SHL ();
                antlr4::tree::TerminalNode *SHR ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class BitXorExprContext : public ExprContext {
            public:
                BitXorExprContext (ExprContext *ctx);

                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                antlr4::tree::TerminalNode *CARET ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ExprContext *expr ();
        ExprContext *expr (int precedence);
        class PrimaryExprContext : public antlr4::ParserRuleContext {
            public:
                PrimaryExprContext (antlr4::ParserRuleContext *parent, size_t invokingState);

                PrimaryExprContext () = default;
                void copyFrom (PrimaryExprContext *context);
                using antlr4::ParserRuleContext::copyFrom;

                virtual size_t getRuleIndex () const override;
        };

        class IdentExprContext : public PrimaryExprContext {
            public:
                IdentExprContext (PrimaryExprContext *ctx);

                antlr4::tree::TerminalNode *IDENT ();
                GenericArgsContext *genericArgs ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class SizeofExprContext : public PrimaryExprContext {
            public:
                SizeofExprContext (PrimaryExprContext *ctx);

                antlr4::tree::TerminalNode *SIZEOF ();
                antlr4::tree::TerminalNode *LPAREN ();
                ExprContext *expr ();
                antlr4::tree::TerminalNode *RPAREN ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class LiteralExprContext : public PrimaryExprContext {
            public:
                LiteralExprContext (PrimaryExprContext *ctx);

                LiteralContext *literal ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class ParenExprContext : public PrimaryExprContext {
            public:
                ParenExprContext (PrimaryExprContext *ctx);

                antlr4::tree::TerminalNode *LPAREN ();
                ExprContext *expr ();
                antlr4::tree::TerminalNode *RPAREN ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class StructLitExprContext : public PrimaryExprContext {
            public:
                StructLitExprContext (PrimaryExprContext *ctx);

                antlr4::tree::TerminalNode *DOT ();
                antlr4::tree::TerminalNode *LBRACE ();
                antlr4::tree::TerminalNode *RBRACE ();
                antlr4::tree::TerminalNode *IDENT ();
                FieldInitListContext *fieldInitList ();
                GenericArgsContext *genericArgs ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class SizeofTypeExprContext : public PrimaryExprContext {
            public:
                SizeofTypeExprContext (PrimaryExprContext *ctx);

                antlr4::tree::TerminalNode *SIZEOF ();
                antlr4::tree::TerminalNode *LPAREN ();
                TypeContext *type ();
                antlr4::tree::TerminalNode *RPAREN ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        class ArrayLitExprContext : public PrimaryExprContext {
            public:
                ArrayLitExprContext (PrimaryExprContext *ctx);

                antlr4::tree::TerminalNode *LBRACK ();
                antlr4::tree::TerminalNode *RBRACK ();
                ArgListContext *argList ();

                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        PrimaryExprContext *primaryExpr ();

        class ArgListContext : public antlr4::ParserRuleContext {
            public:
                ArgListContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                std::vector<ExprContext *> expr ();
                ExprContext *expr (size_t i);
                std::vector<antlr4::tree::TerminalNode *> COMMA ();
                antlr4::tree::TerminalNode *COMMA (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        ArgListContext *argList ();

        class FieldInitListContext : public antlr4::ParserRuleContext {
            public:
                FieldInitListContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                std::vector<FieldInitContext *> fieldInit ();
                FieldInitContext *fieldInit (size_t i);
                std::vector<antlr4::tree::TerminalNode *> COMMA ();
                antlr4::tree::TerminalNode *COMMA (size_t i);


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        FieldInitListContext *fieldInitList ();

        class FieldInitContext : public antlr4::ParserRuleContext {
            public:
                FieldInitContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *IDENT ();
                antlr4::tree::TerminalNode *COLON ();
                ExprContext *expr ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        FieldInitContext *fieldInit ();

        class LiteralContext : public antlr4::ParserRuleContext {
            public:
                LiteralContext (antlr4::ParserRuleContext *parent, size_t invokingState);
                virtual size_t getRuleIndex () const override;
                antlr4::tree::TerminalNode *INT_LIT ();
                antlr4::tree::TerminalNode *FLOAT_LIT ();
                antlr4::tree::TerminalNode *STR_LIT ();
                antlr4::tree::TerminalNode *CHAR_LIT ();
                antlr4::tree::TerminalNode *TRUE ();
                antlr4::tree::TerminalNode *FALSE ();
                antlr4::tree::TerminalNode *NULL_ ();


                virtual std::any accept (antlr4::tree::ParseTreeVisitor *visitor) override;
        };

        LiteralContext *literal ();


        bool sempred (antlr4::RuleContext *_localctx, size_t ruleIndex, size_t predicateIndex) override;

        bool exprSempred (ExprContext *_localctx, size_t predicateIndex);

        // By default the static state used to implement the parser is lazily initialized during the first
        // call to the constructor. You can call this function if you wish to initialize the static state
        // ahead of time.
        static void initialize ();

    private:
};
