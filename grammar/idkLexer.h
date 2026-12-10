
// Generated from grammar/idk.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"


class idkLexer : public antlr4::Lexer {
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
            TRUE          = 20,
            FALSE         = 21,
            NULL_         = 22,
            I8            = 23,
            I16           = 24,
            I32           = 25,
            I64           = 26,
            ISIZE         = 27,
            U8            = 28,
            U16           = 29,
            U32           = 30,
            U64           = 31,
            USIZE         = 32,
            F32           = 33,
            F64           = 34,
            BOOL          = 35,
            VOID          = 36,
            ARROW         = 37,
            DOTDOT        = 38,
            SHL_EQ        = 39,
            SHR_EQ        = 40,
            PLUS_EQ       = 41,
            MINUS_EQ      = 42,
            STAR_EQ       = 43,
            SLASH_EQ      = 44,
            MOD_EQ        = 45,
            AND_EQ        = 46,
            OR_EQ         = 47,
            XOR_EQ        = 48,
            SHL           = 49,
            SHR           = 50,
            EQ            = 51,
            NEQ           = 52,
            LTE           = 53,
            GTE           = 54,
            AND_AND       = 55,
            OR_OR         = 56,
            LPAREN        = 57,
            RPAREN        = 58,
            LBRACE        = 59,
            RBRACE        = 60,
            LBRACK        = 61,
            RBRACK        = 62,
            SEMI          = 63,
            COLON         = 64,
            COMMA         = 65,
            DOT           = 66,
            ASSIGN        = 67,
            PLUS          = 68,
            MINUS         = 69,
            STAR          = 70,
            SLASH         = 71,
            MOD           = 72,
            AMP           = 73,
            PIPE          = 74,
            CARET         = 75,
            TILDE         = 76,
            BANG          = 77,
            LT            = 78,
            GT            = 79,
            FLOAT_LIT     = 80,
            INT_LIT       = 81,
            STR_LIT       = 82,
            CHAR_LIT      = 83,
            IDENT         = 84,
            LINE_COMMENT  = 85,
            BLOCK_COMMENT = 86,
            WS            = 87
        };

        explicit idkLexer (antlr4::CharStream *input);

        ~idkLexer () override;


        std::string getGrammarFileName () const override;

        const std::vector<std::string> &getRuleNames () const override;

        const std::vector<std::string> &getChannelNames () const override;

        const std::vector<std::string> &getModeNames () const override;

        const antlr4::dfa::Vocabulary &getVocabulary () const override;

        antlr4::atn::SerializedATNView getSerializedATN () const override;

        const antlr4::atn::ATN &getATN () const override;

        // By default the static state used to implement the lexer is lazily initialized during the first
        // call to the constructor. You can call this function if you wish to initialize the static state
        // ahead of time.
        static void initialize ();

    private:
        // Individual action functions triggered by action() above.

        // Individual semantic predicate functions triggered by sempred() above.
};
