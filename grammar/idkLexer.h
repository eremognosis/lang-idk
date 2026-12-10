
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
