
// Generated from grammar/idk.g4 by ANTLR 4.13.2


#include "idkVisitor.h"

#include "idkParser.h"


using namespace antlrcpp;

using namespace antlr4;

namespace {

    struct IdkParserStaticData final {
            IdkParserStaticData (std::vector<std::string> ruleNames, std::vector<std::string> literalNames,
                                 std::vector<std::string> symbolicNames) :
                ruleNames (std::move (ruleNames)), literalNames (std::move (literalNames)),
                symbolicNames (std::move (symbolicNames)), vocabulary (this->literalNames, this->symbolicNames) {}

            IdkParserStaticData (const IdkParserStaticData &)            = delete;
            IdkParserStaticData (IdkParserStaticData &&)                 = delete;
            IdkParserStaticData &operator= (const IdkParserStaticData &) = delete;
            IdkParserStaticData &operator= (IdkParserStaticData &&)      = delete;

            std::vector<antlr4::dfa::DFA> decisionToDFA;
            antlr4::atn::PredictionContextCache sharedContextCache;
            const std::vector<std::string> ruleNames;
            const std::vector<std::string> literalNames;
            const std::vector<std::string> symbolicNames;
            const antlr4::dfa::Vocabulary vocabulary;
            antlr4::atn::SerializedATNView serializedATN;
            std::unique_ptr<antlr4::atn::ATN> atn;
    };

    ::antlr4::internal::OnceFlag idkParserOnceFlag;
#if ANTLR4_USE_THREAD_LOCAL_CACHE
    static thread_local
#endif
            std::unique_ptr<IdkParserStaticData>
                    idkParserStaticData = nullptr;

    void idkParserInitialize () {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
        if (idkParserStaticData != nullptr) { return; }
#else
        assert (idkParserStaticData == nullptr);
#endif
        auto staticData = std::make_unique<IdkParserStaticData> (
                std::vector<std::string>{"program",     "topItem",     "externBlock",   "fnDecl",       "fnSig",
                                         "paramList",   "param",       "structDecl",    "structMember", "fieldDecl",
                                         "enumDecl",    "enumVariant", "typeAlias",     "constDecl",    "genericParams",
                                         "genericArgs", "type",        "typeList",      "primType",     "block",
                                         "stmt",        "varStmt",     "returnStmt",    "ifStmt",       "whileStmt",
                                         "forStmt",     "deferStmt",   "exprStmt",      "assignOp",     "expr",
                                         "primaryExpr", "argList",     "fieldInitList", "fieldInit",    "literal"},
                std::vector<std::string>{
                        "",        "'pub'",   "'extern'",   "'fn'",    "'struct'", "'enum'",  "'type'", "'const'",
                        "'let'",   "'var'",   "'return'",   "'if'",    "'else'",   "'while'", "'for'",  "'in'",
                        "'defer'", "'break'", "'continue'", "'as'",    "'true'",   "'false'", "'null'", "'i8'",
                        "'i16'",   "'i32'",   "'i64'",      "'isize'", "'u8'",     "'u16'",   "'u32'",  "'u64'",
                        "'usize'", "'f32'",   "'f64'",      "'bool'",  "'void'",   "'->'",    "'..'",   "'<<='",
                        "'>>='",   "'+='",    "'-='",       "'*='",    "'/='",     "'%='",    "'&='",   "'|='",
                        "'^='",    "'<<'",    "'>>'",       "'=='",    "'!='",     "'<='",    "'>='",   "'&&'",
                        "'||'",    "'('",     "')'",        "'{'",     "'}'",      "'['",     "']'",    "';'",
                        "':'",     "','",     "'.'",        "'='",     "'+'",      "'-'",     "'*'",    "'/'",
                        "'%'",     "'&'",     "'|'",        "'^'",     "'~'",      "'!'",     "'<'",    "'>'"},
                std::vector<std::string>{"",         "PUB",          "EXTERN",        "FN",      "STRUCT",  "ENUM",
                                         "TYPE",     "CONST",        "LET",           "VAR",     "RETURN",  "IF",
                                         "ELSE",     "WHILE",        "FOR",           "IN",      "DEFER",   "BREAK",
                                         "CONTINUE", "AS",           "TRUE",          "FALSE",   "NULL",    "I8",
                                         "I16",      "I32",          "I64",           "ISIZE",   "U8",      "U16",
                                         "U32",      "U64",          "USIZE",         "F32",     "F64",     "BOOL",
                                         "VOID",     "ARROW",        "DOTDOT",        "SHL_EQ",  "SHR_EQ",  "PLUS_EQ",
                                         "MINUS_EQ", "STAR_EQ",      "SLASH_EQ",      "MOD_EQ",  "AND_EQ",  "OR_EQ",
                                         "XOR_EQ",   "SHL",          "SHR",           "EQ",      "NEQ",     "LTE",
                                         "GTE",      "AND_AND",      "OR_OR",         "LPAREN",  "RPAREN",  "LBRACE",
                                         "RBRACE",   "LBRACK",       "RBRACK",        "SEMI",    "COLON",   "COMMA",
                                         "DOT",      "ASSIGN",       "PLUS",          "MINUS",   "STAR",    "SLASH",
                                         "MOD",      "AMP",          "PIPE",          "CARET",   "TILDE",   "BANG",
                                         "LT",       "GT",           "FLOAT_LIT",     "INT_LIT", "STR_LIT", "CHAR_LIT",
                                         "IDENT",    "LINE_COMMENT", "BLOCK_COMMENT", "WS"});
        static const int32_t serializedATNSegment[] = {
                4,   1,   87,  457, 2,   0,   7,   0,   2,   1,   7,   1,   2,   2,   7,   2,   2,   3,   7,   3,   2,
                4,   7,   4,   2,   5,   7,   5,   2,   6,   7,   6,   2,   7,   7,   7,   2,   8,   7,   8,   2,   9,
                7,   9,   2,   10,  7,   10,  2,   11,  7,   11,  2,   12,  7,   12,  2,   13,  7,   13,  2,   14,  7,
                14,  2,   15,  7,   15,  2,   16,  7,   16,  2,   17,  7,   17,  2,   18,  7,   18,  2,   19,  7,   19,
                2,   20,  7,   20,  2,   21,  7,   21,  2,   22,  7,   22,  2,   23,  7,   23,  2,   24,  7,   24,  2,
                25,  7,   25,  2,   26,  7,   26,  2,   27,  7,   27,  2,   28,  7,   28,  2,   29,  7,   29,  2,   30,
                7,   30,  2,   31,  7,   31,  2,   32,  7,   32,  2,   33,  7,   33,  2,   34,  7,   34,  1,   0,   5,
                0,   72,  8,   0,   10,  0,   12,  0,   75,  9,   0,   1,   0,   1,   0,   1,   1,   3,   1,   80,  8,
                1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   3,   1,   87,  8,   1,   1,   1,   3,   1,   90,
                8,   1,   1,   2,   1,   2,   1,   2,   1,   2,   1,   2,   1,   2,   5,   2,   98,  8,   2,   10,  2,
                12,  2,   101, 9,   2,   1,   2,   1,   2,   1,   3,   1,   3,   1,   3,   1,   4,   1,   4,   1,   4,
                3,   4,   111, 8,   4,   1,   4,   1,   4,   3,   4,   115, 8,   4,   1,   4,   1,   4,   1,   4,   3,
                4,   120, 8,   4,   1,   5,   1,   5,   1,   5,   5,   5,   125, 8,   5,   10,  5,   12,  5,   128, 9,
                5,   1,   5,   3,   5,   131, 8,   5,   1,   6,   1,   6,   1,   6,   1,   6,   1,   7,   1,   7,   1,
                7,   3,   7,   140, 8,   7,   1,   7,   1,   7,   5,   7,   144, 8,   7,   10,  7,   12,  7,   147, 9,
                7,   1,   7,   1,   7,   1,   8,   1,   8,   3,   8,   153, 8,   8,   1,   8,   3,   8,   156, 8,   8,
                1,   9,   1,   9,   1,   9,   1,   9,   1,   9,   1,   10,  1,   10,  1,   10,  1,   10,  3,   10,  167,
                8,   10,  1,   10,  1,   10,  5,   10,  171, 8,   10,  10,  10,  12,  10,  174, 9,   10,  1,   10,  1,
                10,  1,   11,  1,   11,  1,   11,  3,   11,  181, 8,   11,  1,   11,  1,   11,  1,   12,  1,   12,  1,
                12,  3,   12,  188, 8,   12,  1,   12,  1,   12,  1,   12,  1,   12,  1,   13,  1,   13,  1,   13,  1,
                13,  1,   13,  1,   13,  1,   13,  1,   13,  1,   14,  1,   14,  1,   14,  1,   14,  5,   14,  206, 8,
                14,  10,  14,  12,  14,  209, 9,   14,  1,   14,  3,   14,  212, 8,   14,  1,   14,  1,   14,  1,   15,
                1,   15,  1,   15,  1,   15,  5,   15,  220, 8,   15,  10,  15,  12,  15,  223, 9,   15,  1,   15,  3,
                15,  226, 8,   15,  1,   15,  1,   15,  1,   16,  1,   16,  3,   16,  232, 8,   16,  1,   16,  1,   16,
                1,   16,  1,   16,  1,   16,  1,   16,  1,   16,  1,   16,  1,   16,  1,   16,  1,   16,  1,   16,  3,
                16,  246, 8,   16,  1,   16,  1,   16,  1,   16,  3,   16,  251, 8,   16,  1,   16,  1,   16,  1,   16,
                3,   16,  256, 8,   16,  3,   16,  258, 8,   16,  1,   17,  1,   17,  1,   17,  5,   17,  263, 8,   17,
                10,  17,  12,  17,  266, 9,   17,  1,   18,  1,   18,  1,   19,  1,   19,  5,   19,  272, 8,   19,  10,
                19,  12,  19,  275, 9,   19,  1,   19,  1,   19,  1,   20,  1,   20,  1,   20,  1,   20,  1,   20,  1,
                20,  1,   20,  1,   20,  1,   20,  1,   20,  1,   20,  1,   20,  3,   20,  291, 8,   20,  1,   21,  1,
                21,  1,   21,  1,   21,  3,   21,  297, 8,   21,  1,   21,  1,   21,  1,   21,  1,   21,  1,   22,  1,
                22,  3,   22,  305, 8,   22,  1,   22,  1,   22,  1,   23,  1,   23,  1,   23,  1,   23,  1,   23,  1,
                23,  3,   23,  315, 8,   23,  3,   23,  317, 8,   23,  1,   24,  1,   24,  1,   24,  1,   24,  1,   25,
                1,   25,  1,   25,  1,   25,  1,   25,  1,   25,  1,   25,  1,   25,  1,   26,  1,   26,  1,   26,  3,
                26,  334, 8,   26,  1,   27,  1,   27,  1,   27,  1,   27,  3,   27,  340, 8,   27,  1,   27,  1,   27,
                1,   28,  1,   28,  1,   29,  1,   29,  1,   29,  1,   29,  3,   29,  350, 8,   29,  1,   29,  1,   29,
                1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,
                29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,
                1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  3,   29,  382, 8,   29,  1,   29,
                1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,   29,  1,
                29,  5,   29,  396, 8,   29,  10,  29,  12,  29,  399, 9,   29,  1,   30,  1,   30,  1,   30,  1,   30,
                1,   30,  1,   30,  1,   30,  3,   30,  408, 8,   30,  3,   30,  410, 8,   30,  1,   30,  1,   30,  3,
                30,  414, 8,   30,  1,   30,  1,   30,  1,   30,  3,   30,  419, 8,   30,  1,   30,  1,   30,  1,   30,
                1,   30,  3,   30,  425, 8,   30,  3,   30,  427, 8,   30,  1,   31,  1,   31,  1,   31,  5,   31,  432,
                8,   31,  10,  31,  12,  31,  435, 9,   31,  1,   31,  3,   31,  438, 8,   31,  1,   32,  1,   32,  1,
                32,  5,   32,  443, 8,   32,  10,  32,  12,  32,  446, 9,   32,  1,   32,  3,   32,  449, 8,   32,  1,
                33,  1,   33,  1,   33,  1,   33,  1,   34,  1,   34,  1,   34,  0,   1,   58,  35,  0,   2,   4,   6,
                8,   10,  12,  14,  16,  18,  20,  22,  24,  26,  28,  30,  32,  34,  36,  38,  40,  42,  44,  46,  48,
                50,  52,  54,  56,  58,  60,  62,  64,  66,  68,  0,   9,   1,   0,   23,  36,  1,   0,   8,   9,   2,
                0,   39,  48,  67,  67,  3,   0,   69,  70,  73,  73,  76,  77,  1,   0,   70,  72,  1,   0,   68,  69,
                1,   0,   49,  50,  2,   0,   51,  54,  78,  79,  2,   0,   20,  22,  80,  83,  500, 0,   73,  1,   0,
                0,   0,   2,   89,  1,   0,   0,   0,   4,   91,  1,   0,   0,   0,   6,   104, 1,   0,   0,   0,   8,
                107, 1,   0,   0,   0,   10,  121, 1,   0,   0,   0,   12,  132, 1,   0,   0,   0,   14,  136, 1,   0,
                0,   0,   16,  155, 1,   0,   0,   0,   18,  157, 1,   0,   0,   0,   20,  162, 1,   0,   0,   0,   22,
                177, 1,   0,   0,   0,   24,  184, 1,   0,   0,   0,   26,  193, 1,   0,   0,   0,   28,  201, 1,   0,
                0,   0,   30,  215, 1,   0,   0,   0,   32,  257, 1,   0,   0,   0,   34,  259, 1,   0,   0,   0,   36,
                267, 1,   0,   0,   0,   38,  269, 1,   0,   0,   0,   40,  290, 1,   0,   0,   0,   42,  292, 1,   0,
                0,   0,   44,  302, 1,   0,   0,   0,   46,  308, 1,   0,   0,   0,   48,  318, 1,   0,   0,   0,   50,
                322, 1,   0,   0,   0,   52,  330, 1,   0,   0,   0,   54,  335, 1,   0,   0,   0,   56,  343, 1,   0,
                0,   0,   58,  349, 1,   0,   0,   0,   60,  426, 1,   0,   0,   0,   62,  428, 1,   0,   0,   0,   64,
                439, 1,   0,   0,   0,   66,  450, 1,   0,   0,   0,   68,  454, 1,   0,   0,   0,   70,  72,  3,   2,
                1,   0,   71,  70,  1,   0,   0,   0,   72,  75,  1,   0,   0,   0,   73,  71,  1,   0,   0,   0,   73,
                74,  1,   0,   0,   0,   74,  76,  1,   0,   0,   0,   75,  73,  1,   0,   0,   0,   76,  77,  5,   0,
                0,   1,   77,  1,   1,   0,   0,   0,   78,  80,  5,   1,   0,   0,   79,  78,  1,   0,   0,   0,   79,
                80,  1,   0,   0,   0,   80,  86,  1,   0,   0,   0,   81,  87,  3,   6,   3,   0,   82,  87,  3,   14,
                7,   0,   83,  87,  3,   20,  10,  0,   84,  87,  3,   26,  13,  0,   85,  87,  3,   24,  12,  0,   86,
                81,  1,   0,   0,   0,   86,  82,  1,   0,   0,   0,   86,  83,  1,   0,   0,   0,   86,  84,  1,   0,
                0,   0,   86,  85,  1,   0,   0,   0,   87,  90,  1,   0,   0,   0,   88,  90,  3,   4,   2,   0,   89,
                79,  1,   0,   0,   0,   89,  88,  1,   0,   0,   0,   90,  3,   1,   0,   0,   0,   91,  92,  5,   2,
                0,   0,   92,  93,  5,   82,  0,   0,   93,  99,  5,   59,  0,   0,   94,  95,  3,   8,   4,   0,   95,
                96,  5,   63,  0,   0,   96,  98,  1,   0,   0,   0,   97,  94,  1,   0,   0,   0,   98,  101, 1,   0,
                0,   0,   99,  97,  1,   0,   0,   0,   99,  100, 1,   0,   0,   0,   100, 102, 1,   0,   0,   0,   101,
                99,  1,   0,   0,   0,   102, 103, 5,   60,  0,   0,   103, 5,   1,   0,   0,   0,   104, 105, 3,   8,
                4,   0,   105, 106, 3,   38,  19,  0,   106, 7,   1,   0,   0,   0,   107, 108, 5,   3,   0,   0,   108,
                110, 5,   84,  0,   0,   109, 111, 3,   28,  14,  0,   110, 109, 1,   0,   0,   0,   110, 111, 1,   0,
                0,   0,   111, 112, 1,   0,   0,   0,   112, 114, 5,   57,  0,   0,   113, 115, 3,   10,  5,   0,   114,
                113, 1,   0,   0,   0,   114, 115, 1,   0,   0,   0,   115, 116, 1,   0,   0,   0,   116, 119, 5,   58,
                0,   0,   117, 118, 5,   37,  0,   0,   118, 120, 3,   32,  16,  0,   119, 117, 1,   0,   0,   0,   119,
                120, 1,   0,   0,   0,   120, 9,   1,   0,   0,   0,   121, 126, 3,   12,  6,   0,   122, 123, 5,   65,
                0,   0,   123, 125, 3,   12,  6,   0,   124, 122, 1,   0,   0,   0,   125, 128, 1,   0,   0,   0,   126,
                124, 1,   0,   0,   0,   126, 127, 1,   0,   0,   0,   127, 130, 1,   0,   0,   0,   128, 126, 1,   0,
                0,   0,   129, 131, 5,   65,  0,   0,   130, 129, 1,   0,   0,   0,   130, 131, 1,   0,   0,   0,   131,
                11,  1,   0,   0,   0,   132, 133, 5,   84,  0,   0,   133, 134, 5,   64,  0,   0,   134, 135, 3,   32,
                16,  0,   135, 13,  1,   0,   0,   0,   136, 137, 5,   4,   0,   0,   137, 139, 5,   84,  0,   0,   138,
                140, 3,   28,  14,  0,   139, 138, 1,   0,   0,   0,   139, 140, 1,   0,   0,   0,   140, 141, 1,   0,
                0,   0,   141, 145, 5,   59,  0,   0,   142, 144, 3,   16,  8,   0,   143, 142, 1,   0,   0,   0,   144,
                147, 1,   0,   0,   0,   145, 143, 1,   0,   0,   0,   145, 146, 1,   0,   0,   0,   146, 148, 1,   0,
                0,   0,   147, 145, 1,   0,   0,   0,   148, 149, 5,   60,  0,   0,   149, 15,  1,   0,   0,   0,   150,
                156, 3,   18,  9,   0,   151, 153, 5,   1,   0,   0,   152, 151, 1,   0,   0,   0,   152, 153, 1,   0,
                0,   0,   153, 154, 1,   0,   0,   0,   154, 156, 3,   6,   3,   0,   155, 150, 1,   0,   0,   0,   155,
                152, 1,   0,   0,   0,   156, 17,  1,   0,   0,   0,   157, 158, 5,   84,  0,   0,   158, 159, 5,   64,
                0,   0,   159, 160, 3,   32,  16,  0,   160, 161, 5,   65,  0,   0,   161, 19,  1,   0,   0,   0,   162,
                163, 5,   5,   0,   0,   163, 166, 5,   84,  0,   0,   164, 165, 5,   64,  0,   0,   165, 167, 3,   36,
                18,  0,   166, 164, 1,   0,   0,   0,   166, 167, 1,   0,   0,   0,   167, 168, 1,   0,   0,   0,   168,
                172, 5,   59,  0,   0,   169, 171, 3,   22,  11,  0,   170, 169, 1,   0,   0,   0,   171, 174, 1,   0,
                0,   0,   172, 170, 1,   0,   0,   0,   172, 173, 1,   0,   0,   0,   173, 175, 1,   0,   0,   0,   174,
                172, 1,   0,   0,   0,   175, 176, 5,   60,  0,   0,   176, 21,  1,   0,   0,   0,   177, 180, 5,   84,
                0,   0,   178, 179, 5,   67,  0,   0,   179, 181, 3,   58,  29,  0,   180, 178, 1,   0,   0,   0,   180,
                181, 1,   0,   0,   0,   181, 182, 1,   0,   0,   0,   182, 183, 5,   65,  0,   0,   183, 23,  1,   0,
                0,   0,   184, 185, 5,   6,   0,   0,   185, 187, 5,   84,  0,   0,   186, 188, 3,   28,  14,  0,   187,
                186, 1,   0,   0,   0,   187, 188, 1,   0,   0,   0,   188, 189, 1,   0,   0,   0,   189, 190, 5,   67,
                0,   0,   190, 191, 3,   32,  16,  0,   191, 192, 5,   63,  0,   0,   192, 25,  1,   0,   0,   0,   193,
                194, 5,   7,   0,   0,   194, 195, 5,   84,  0,   0,   195, 196, 5,   64,  0,   0,   196, 197, 3,   32,
                16,  0,   197, 198, 5,   67,  0,   0,   198, 199, 3,   58,  29,  0,   199, 200, 5,   63,  0,   0,   200,
                27,  1,   0,   0,   0,   201, 202, 5,   61,  0,   0,   202, 207, 5,   84,  0,   0,   203, 204, 5,   65,
                0,   0,   204, 206, 5,   84,  0,   0,   205, 203, 1,   0,   0,   0,   206, 209, 1,   0,   0,   0,   207,
                205, 1,   0,   0,   0,   207, 208, 1,   0,   0,   0,   208, 211, 1,   0,   0,   0,   209, 207, 1,   0,
                0,   0,   210, 212, 5,   65,  0,   0,   211, 210, 1,   0,   0,   0,   211, 212, 1,   0,   0,   0,   212,
                213, 1,   0,   0,   0,   213, 214, 5,   62,  0,   0,   214, 29,  1,   0,   0,   0,   215, 216, 5,   61,
                0,   0,   216, 221, 3,   32,  16,  0,   217, 218, 5,   65,  0,   0,   218, 220, 3,   32,  16,  0,   219,
                217, 1,   0,   0,   0,   220, 223, 1,   0,   0,   0,   221, 219, 1,   0,   0,   0,   221, 222, 1,   0,
                0,   0,   222, 225, 1,   0,   0,   0,   223, 221, 1,   0,   0,   0,   224, 226, 5,   65,  0,   0,   225,
                224, 1,   0,   0,   0,   225, 226, 1,   0,   0,   0,   226, 227, 1,   0,   0,   0,   227, 228, 5,   62,
                0,   0,   228, 31,  1,   0,   0,   0,   229, 231, 5,   70,  0,   0,   230, 232, 5,   7,   0,   0,   231,
                230, 1,   0,   0,   0,   231, 232, 1,   0,   0,   0,   232, 233, 1,   0,   0,   0,   233, 258, 3,   32,
                16,  0,   234, 235, 5,   61,  0,   0,   235, 236, 3,   58,  29,  0,   236, 237, 5,   62,  0,   0,   237,
                238, 3,   32,  16,  0,   238, 258, 1,   0,   0,   0,   239, 240, 5,   61,  0,   0,   240, 241, 5,   62,
                0,   0,   241, 258, 3,   32,  16,  0,   242, 243, 5,   3,   0,   0,   243, 245, 5,   57,  0,   0,   244,
                246, 3,   34,  17,  0,   245, 244, 1,   0,   0,   0,   245, 246, 1,   0,   0,   0,   246, 247, 1,   0,
                0,   0,   247, 250, 5,   58,  0,   0,   248, 249, 5,   37,  0,   0,   249, 251, 3,   32,  16,  0,   250,
                248, 1,   0,   0,   0,   250, 251, 1,   0,   0,   0,   251, 258, 1,   0,   0,   0,   252, 258, 3,   36,
                18,  0,   253, 255, 5,   84,  0,   0,   254, 256, 3,   30,  15,  0,   255, 254, 1,   0,   0,   0,   255,
                256, 1,   0,   0,   0,   256, 258, 1,   0,   0,   0,   257, 229, 1,   0,   0,   0,   257, 234, 1,   0,
                0,   0,   257, 239, 1,   0,   0,   0,   257, 242, 1,   0,   0,   0,   257, 252, 1,   0,   0,   0,   257,
                253, 1,   0,   0,   0,   258, 33,  1,   0,   0,   0,   259, 264, 3,   32,  16,  0,   260, 261, 5,   65,
                0,   0,   261, 263, 3,   32,  16,  0,   262, 260, 1,   0,   0,   0,   263, 266, 1,   0,   0,   0,   264,
                262, 1,   0,   0,   0,   264, 265, 1,   0,   0,   0,   265, 35,  1,   0,   0,   0,   266, 264, 1,   0,
                0,   0,   267, 268, 7,   0,   0,   0,   268, 37,  1,   0,   0,   0,   269, 273, 5,   59,  0,   0,   270,
                272, 3,   40,  20,  0,   271, 270, 1,   0,   0,   0,   272, 275, 1,   0,   0,   0,   273, 271, 1,   0,
                0,   0,   273, 274, 1,   0,   0,   0,   274, 276, 1,   0,   0,   0,   275, 273, 1,   0,   0,   0,   276,
                277, 5,   60,  0,   0,   277, 39,  1,   0,   0,   0,   278, 291, 3,   42,  21,  0,   279, 291, 3,   44,
                22,  0,   280, 291, 3,   46,  23,  0,   281, 291, 3,   48,  24,  0,   282, 291, 3,   50,  25,  0,   283,
                291, 3,   52,  26,  0,   284, 285, 5,   17,  0,   0,   285, 291, 5,   63,  0,   0,   286, 287, 5,   18,
                0,   0,   287, 291, 5,   63,  0,   0,   288, 291, 3,   38,  19,  0,   289, 291, 3,   54,  27,  0,   290,
                278, 1,   0,   0,   0,   290, 279, 1,   0,   0,   0,   290, 280, 1,   0,   0,   0,   290, 281, 1,   0,
                0,   0,   290, 282, 1,   0,   0,   0,   290, 283, 1,   0,   0,   0,   290, 284, 1,   0,   0,   0,   290,
                286, 1,   0,   0,   0,   290, 288, 1,   0,   0,   0,   290, 289, 1,   0,   0,   0,   291, 41,  1,   0,
                0,   0,   292, 293, 7,   1,   0,   0,   293, 296, 5,   84,  0,   0,   294, 295, 5,   64,  0,   0,   295,
                297, 3,   32,  16,  0,   296, 294, 1,   0,   0,   0,   296, 297, 1,   0,   0,   0,   297, 298, 1,   0,
                0,   0,   298, 299, 5,   67,  0,   0,   299, 300, 3,   58,  29,  0,   300, 301, 5,   63,  0,   0,   301,
                43,  1,   0,   0,   0,   302, 304, 5,   10,  0,   0,   303, 305, 3,   58,  29,  0,   304, 303, 1,   0,
                0,   0,   304, 305, 1,   0,   0,   0,   305, 306, 1,   0,   0,   0,   306, 307, 5,   63,  0,   0,   307,
                45,  1,   0,   0,   0,   308, 309, 5,   11,  0,   0,   309, 310, 3,   58,  29,  0,   310, 316, 3,   38,
                19,  0,   311, 314, 5,   12,  0,   0,   312, 315, 3,   46,  23,  0,   313, 315, 3,   38,  19,  0,   314,
                312, 1,   0,   0,   0,   314, 313, 1,   0,   0,   0,   315, 317, 1,   0,   0,   0,   316, 311, 1,   0,
                0,   0,   316, 317, 1,   0,   0,   0,   317, 47,  1,   0,   0,   0,   318, 319, 5,   13,  0,   0,   319,
                320, 3,   58,  29,  0,   320, 321, 3,   38,  19,  0,   321, 49,  1,   0,   0,   0,   322, 323, 5,   14,
                0,   0,   323, 324, 5,   84,  0,   0,   324, 325, 5,   15,  0,   0,   325, 326, 3,   58,  29,  0,   326,
                327, 5,   38,  0,   0,   327, 328, 3,   58,  29,  0,   328, 329, 3,   38,  19,  0,   329, 51,  1,   0,
                0,   0,   330, 333, 5,   16,  0,   0,   331, 334, 3,   40,  20,  0,   332, 334, 3,   38,  19,  0,   333,
                331, 1,   0,   0,   0,   333, 332, 1,   0,   0,   0,   334, 53,  1,   0,   0,   0,   335, 339, 3,   58,
                29,  0,   336, 337, 3,   56,  28,  0,   337, 338, 3,   58,  29,  0,   338, 340, 1,   0,   0,   0,   339,
                336, 1,   0,   0,   0,   339, 340, 1,   0,   0,   0,   340, 341, 1,   0,   0,   0,   341, 342, 5,   63,
                0,   0,   342, 55,  1,   0,   0,   0,   343, 344, 7,   2,   0,   0,   344, 57,  1,   0,   0,   0,   345,
                346, 6,   29,  -1,  0,   346, 347, 7,   3,   0,   0,   347, 350, 3,   58,  29,  11,  348, 350, 3,   60,
                30,  0,   349, 345, 1,   0,   0,   0,   349, 348, 1,   0,   0,   0,   350, 397, 1,   0,   0,   0,   351,
                352, 10,  10,  0,   0,   352, 353, 7,   4,   0,   0,   353, 396, 3,   58,  29,  11,  354, 355, 10,  9,
                0,   0,   355, 356, 7,   5,   0,   0,   356, 396, 3,   58,  29,  10,  357, 358, 10,  8,   0,   0,   358,
                359, 7,   6,   0,   0,   359, 396, 3,   58,  29,  9,   360, 361, 10,  7,   0,   0,   361, 362, 5,   73,
                0,   0,   362, 396, 3,   58,  29,  8,   363, 364, 10,  6,   0,   0,   364, 365, 5,   75,  0,   0,   365,
                396, 3,   58,  29,  7,   366, 367, 10,  5,   0,   0,   367, 368, 5,   74,  0,   0,   368, 396, 3,   58,
                29,  6,   369, 370, 10,  4,   0,   0,   370, 371, 7,   7,   0,   0,   371, 396, 3,   58,  29,  5,   372,
                373, 10,  3,   0,   0,   373, 374, 5,   55,  0,   0,   374, 396, 3,   58,  29,  4,   375, 376, 10,  2,
                0,   0,   376, 377, 5,   56,  0,   0,   377, 396, 3,   58,  29,  3,   378, 379, 10,  15,  0,   0,   379,
                381, 5,   57,  0,   0,   380, 382, 3,   62,  31,  0,   381, 380, 1,   0,   0,   0,   381, 382, 1,   0,
                0,   0,   382, 383, 1,   0,   0,   0,   383, 396, 5,   58,  0,   0,   384, 385, 10,  14,  0,   0,   385,
                386, 5,   61,  0,   0,   386, 387, 3,   58,  29,  0,   387, 388, 5,   62,  0,   0,   388, 396, 1,   0,
                0,   0,   389, 390, 10,  13,  0,   0,   390, 391, 5,   66,  0,   0,   391, 396, 5,   84,  0,   0,   392,
                393, 10,  12,  0,   0,   393, 394, 5,   19,  0,   0,   394, 396, 3,   32,  16,  0,   395, 351, 1,   0,
                0,   0,   395, 354, 1,   0,   0,   0,   395, 357, 1,   0,   0,   0,   395, 360, 1,   0,   0,   0,   395,
                363, 1,   0,   0,   0,   395, 366, 1,   0,   0,   0,   395, 369, 1,   0,   0,   0,   395, 372, 1,   0,
                0,   0,   395, 375, 1,   0,   0,   0,   395, 378, 1,   0,   0,   0,   395, 384, 1,   0,   0,   0,   395,
                389, 1,   0,   0,   0,   395, 392, 1,   0,   0,   0,   396, 399, 1,   0,   0,   0,   397, 395, 1,   0,
                0,   0,   397, 398, 1,   0,   0,   0,   398, 59,  1,   0,   0,   0,   399, 397, 1,   0,   0,   0,   400,
                401, 5,   57,  0,   0,   401, 402, 3,   58,  29,  0,   402, 403, 5,   58,  0,   0,   403, 427, 1,   0,
                0,   0,   404, 409, 5,   66,  0,   0,   405, 407, 5,   84,  0,   0,   406, 408, 3,   30,  15,  0,   407,
                406, 1,   0,   0,   0,   407, 408, 1,   0,   0,   0,   408, 410, 1,   0,   0,   0,   409, 405, 1,   0,
                0,   0,   409, 410, 1,   0,   0,   0,   410, 411, 1,   0,   0,   0,   411, 413, 5,   59,  0,   0,   412,
                414, 3,   64,  32,  0,   413, 412, 1,   0,   0,   0,   413, 414, 1,   0,   0,   0,   414, 415, 1,   0,
                0,   0,   415, 427, 5,   60,  0,   0,   416, 418, 5,   61,  0,   0,   417, 419, 3,   62,  31,  0,   418,
                417, 1,   0,   0,   0,   418, 419, 1,   0,   0,   0,   419, 420, 1,   0,   0,   0,   420, 427, 5,   62,
                0,   0,   421, 427, 3,   68,  34,  0,   422, 424, 5,   84,  0,   0,   423, 425, 3,   30,  15,  0,   424,
                423, 1,   0,   0,   0,   424, 425, 1,   0,   0,   0,   425, 427, 1,   0,   0,   0,   426, 400, 1,   0,
                0,   0,   426, 404, 1,   0,   0,   0,   426, 416, 1,   0,   0,   0,   426, 421, 1,   0,   0,   0,   426,
                422, 1,   0,   0,   0,   427, 61,  1,   0,   0,   0,   428, 433, 3,   58,  29,  0,   429, 430, 5,   65,
                0,   0,   430, 432, 3,   58,  29,  0,   431, 429, 1,   0,   0,   0,   432, 435, 1,   0,   0,   0,   433,
                431, 1,   0,   0,   0,   433, 434, 1,   0,   0,   0,   434, 437, 1,   0,   0,   0,   435, 433, 1,   0,
                0,   0,   436, 438, 5,   65,  0,   0,   437, 436, 1,   0,   0,   0,   437, 438, 1,   0,   0,   0,   438,
                63,  1,   0,   0,   0,   439, 444, 3,   66,  33,  0,   440, 441, 5,   65,  0,   0,   441, 443, 3,   66,
                33,  0,   442, 440, 1,   0,   0,   0,   443, 446, 1,   0,   0,   0,   444, 442, 1,   0,   0,   0,   444,
                445, 1,   0,   0,   0,   445, 448, 1,   0,   0,   0,   446, 444, 1,   0,   0,   0,   447, 449, 5,   65,
                0,   0,   448, 447, 1,   0,   0,   0,   448, 449, 1,   0,   0,   0,   449, 65,  1,   0,   0,   0,   450,
                451, 5,   84,  0,   0,   451, 452, 5,   64,  0,   0,   452, 453, 3,   58,  29,  0,   453, 67,  1,   0,
                0,   0,   454, 455, 7,   8,   0,   0,   455, 69,  1,   0,   0,   0,   50,  73,  79,  86,  89,  99,  110,
                114, 119, 126, 130, 139, 145, 152, 155, 166, 172, 180, 187, 207, 211, 221, 225, 231, 245, 250, 255, 257,
                264, 273, 290, 296, 304, 314, 316, 333, 339, 349, 381, 395, 397, 407, 409, 413, 418, 424, 426, 433, 437,
                444, 448};
        staticData->serializedATN = antlr4::atn::SerializedATNView (
                serializedATNSegment, sizeof (serializedATNSegment) / sizeof (serializedATNSegment[0]));

        antlr4::atn::ATNDeserializer deserializer;
        staticData->atn = deserializer.deserialize (staticData->serializedATN);

        const size_t count = staticData->atn->getNumberOfDecisions ();
        staticData->decisionToDFA.reserve (count);
        for (size_t i = 0; i < count; i++) {
            staticData->decisionToDFA.emplace_back (staticData->atn->getDecisionState (i), i);
        }
        idkParserStaticData = std::move (staticData);
    }

} // namespace

idkParser::idkParser (TokenStream *input) : idkParser (input, antlr4::atn::ParserATNSimulatorOptions ()) {}

idkParser::idkParser (TokenStream *input, const antlr4::atn::ParserATNSimulatorOptions &options) : Parser (input) {
    idkParser::initialize ();
    _interpreter = new atn::ParserATNSimulator (this, *idkParserStaticData->atn, idkParserStaticData->decisionToDFA,
                                                idkParserStaticData->sharedContextCache, options);
}

idkParser::~idkParser () { delete _interpreter; }

const atn::ATN &idkParser::getATN () const { return *idkParserStaticData->atn; }

std::string idkParser::getGrammarFileName () const { return "idk.g4"; }

const std::vector<std::string> &idkParser::getRuleNames () const { return idkParserStaticData->ruleNames; }

const dfa::Vocabulary &idkParser::getVocabulary () const { return idkParserStaticData->vocabulary; }

antlr4::atn::SerializedATNView idkParser::getSerializedATN () const { return idkParserStaticData->serializedATN; }


//----------------- ProgramContext ------------------------------------------------------------------

idkParser::ProgramContext::ProgramContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::ProgramContext::EOF () { return getToken (idkParser::EOF, 0); }

std::vector<idkParser::TopItemContext *> idkParser::ProgramContext::topItem () {
    return getRuleContexts<idkParser::TopItemContext> ();
}

idkParser::TopItemContext *idkParser::ProgramContext::topItem (size_t i) {
    return getRuleContext<idkParser::TopItemContext> (i);
}


size_t idkParser::ProgramContext::getRuleIndex () const { return idkParser::RuleProgram; }


std::any idkParser::ProgramContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitProgram (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ProgramContext *idkParser::program () {
    ProgramContext *_localctx = _tracker.createInstance<ProgramContext> (_ctx, getState ());
    enterRule (_localctx, 0, idkParser::RuleProgram);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (73);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 254) != 0)) {
            setState (70);
            topItem ();
            setState (75);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (76);
        match (idkParser::EOF);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- TopItemContext ------------------------------------------------------------------

idkParser::TopItemContext::TopItemContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

idkParser::FnDeclContext *idkParser::TopItemContext::fnDecl () { return getRuleContext<idkParser::FnDeclContext> (0); }

idkParser::StructDeclContext *idkParser::TopItemContext::structDecl () {
    return getRuleContext<idkParser::StructDeclContext> (0);
}

idkParser::EnumDeclContext *idkParser::TopItemContext::enumDecl () {
    return getRuleContext<idkParser::EnumDeclContext> (0);
}

idkParser::ConstDeclContext *idkParser::TopItemContext::constDecl () {
    return getRuleContext<idkParser::ConstDeclContext> (0);
}

idkParser::TypeAliasContext *idkParser::TopItemContext::typeAlias () {
    return getRuleContext<idkParser::TypeAliasContext> (0);
}

tree::TerminalNode *idkParser::TopItemContext::PUB () { return getToken (idkParser::PUB, 0); }

idkParser::ExternBlockContext *idkParser::TopItemContext::externBlock () {
    return getRuleContext<idkParser::ExternBlockContext> (0);
}


size_t idkParser::TopItemContext::getRuleIndex () const { return idkParser::RuleTopItem; }


std::any idkParser::TopItemContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitTopItem (this);
    else
        return visitor->visitChildren (this);
}

idkParser::TopItemContext *idkParser::topItem () {
    TopItemContext *_localctx = _tracker.createInstance<TopItemContext> (_ctx, getState ());
    enterRule (_localctx, 2, idkParser::RuleTopItem);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (89);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::PUB:
            case idkParser::FN:
            case idkParser::STRUCT:
            case idkParser::ENUM:
            case idkParser::TYPE:
            case idkParser::CONST: {
                enterOuterAlt (_localctx, 1);
                setState (79);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::PUB) {
                    setState (78);
                    match (idkParser::PUB);
                }
                setState (86);
                _errHandler->sync (this);
                switch (_input->LA (1)) {
                    case idkParser::FN: {
                        setState (81);
                        fnDecl ();
                        break;
                    }

                    case idkParser::STRUCT: {
                        setState (82);
                        structDecl ();
                        break;
                    }

                    case idkParser::ENUM: {
                        setState (83);
                        enumDecl ();
                        break;
                    }

                    case idkParser::CONST: {
                        setState (84);
                        constDecl ();
                        break;
                    }

                    case idkParser::TYPE: {
                        setState (85);
                        typeAlias ();
                        break;
                    }

                    default:
                        throw NoViableAltException (this);
                }
                break;
            }

            case idkParser::EXTERN: {
                enterOuterAlt (_localctx, 2);
                setState (88);
                externBlock ();
                break;
            }

            default:
                throw NoViableAltException (this);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ExternBlockContext ------------------------------------------------------------------

idkParser::ExternBlockContext::ExternBlockContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::ExternBlockContext::EXTERN () { return getToken (idkParser::EXTERN, 0); }

tree::TerminalNode *idkParser::ExternBlockContext::STR_LIT () { return getToken (idkParser::STR_LIT, 0); }

tree::TerminalNode *idkParser::ExternBlockContext::LBRACE () { return getToken (idkParser::LBRACE, 0); }

tree::TerminalNode *idkParser::ExternBlockContext::RBRACE () { return getToken (idkParser::RBRACE, 0); }

std::vector<idkParser::FnSigContext *> idkParser::ExternBlockContext::fnSig () {
    return getRuleContexts<idkParser::FnSigContext> ();
}

idkParser::FnSigContext *idkParser::ExternBlockContext::fnSig (size_t i) {
    return getRuleContext<idkParser::FnSigContext> (i);
}

std::vector<tree::TerminalNode *> idkParser::ExternBlockContext::SEMI () { return getTokens (idkParser::SEMI); }

tree::TerminalNode *idkParser::ExternBlockContext::SEMI (size_t i) { return getToken (idkParser::SEMI, i); }


size_t idkParser::ExternBlockContext::getRuleIndex () const { return idkParser::RuleExternBlock; }


std::any idkParser::ExternBlockContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitExternBlock (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ExternBlockContext *idkParser::externBlock () {
    ExternBlockContext *_localctx = _tracker.createInstance<ExternBlockContext> (_ctx, getState ());
    enterRule (_localctx, 4, idkParser::RuleExternBlock);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (91);
        match (idkParser::EXTERN);
        setState (92);
        match (idkParser::STR_LIT);
        setState (93);
        match (idkParser::LBRACE);
        setState (99);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::FN) {
            setState (94);
            fnSig ();
            setState (95);
            match (idkParser::SEMI);
            setState (101);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (102);
        match (idkParser::RBRACE);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- FnDeclContext ------------------------------------------------------------------

idkParser::FnDeclContext::FnDeclContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

idkParser::FnSigContext *idkParser::FnDeclContext::fnSig () { return getRuleContext<idkParser::FnSigContext> (0); }

idkParser::BlockContext *idkParser::FnDeclContext::block () { return getRuleContext<idkParser::BlockContext> (0); }


size_t idkParser::FnDeclContext::getRuleIndex () const { return idkParser::RuleFnDecl; }


std::any idkParser::FnDeclContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFnDecl (this);
    else
        return visitor->visitChildren (this);
}

idkParser::FnDeclContext *idkParser::fnDecl () {
    FnDeclContext *_localctx = _tracker.createInstance<FnDeclContext> (_ctx, getState ());
    enterRule (_localctx, 6, idkParser::RuleFnDecl);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (104);
        fnSig ();
        setState (105);
        block ();
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- FnSigContext ------------------------------------------------------------------

idkParser::FnSigContext::FnSigContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::FnSigContext::FN () { return getToken (idkParser::FN, 0); }

tree::TerminalNode *idkParser::FnSigContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::FnSigContext::LPAREN () { return getToken (idkParser::LPAREN, 0); }

tree::TerminalNode *idkParser::FnSigContext::RPAREN () { return getToken (idkParser::RPAREN, 0); }

idkParser::GenericParamsContext *idkParser::FnSigContext::genericParams () {
    return getRuleContext<idkParser::GenericParamsContext> (0);
}

idkParser::ParamListContext *idkParser::FnSigContext::paramList () {
    return getRuleContext<idkParser::ParamListContext> (0);
}

tree::TerminalNode *idkParser::FnSigContext::ARROW () { return getToken (idkParser::ARROW, 0); }

idkParser::TypeContext *idkParser::FnSigContext::type () { return getRuleContext<idkParser::TypeContext> (0); }


size_t idkParser::FnSigContext::getRuleIndex () const { return idkParser::RuleFnSig; }


std::any idkParser::FnSigContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFnSig (this);
    else
        return visitor->visitChildren (this);
}

idkParser::FnSigContext *idkParser::fnSig () {
    FnSigContext *_localctx = _tracker.createInstance<FnSigContext> (_ctx, getState ());
    enterRule (_localctx, 8, idkParser::RuleFnSig);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (107);
        match (idkParser::FN);
        setState (108);
        match (idkParser::IDENT);
        setState (110);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::LBRACK) {
            setState (109);
            genericParams ();
        }
        setState (112);
        match (idkParser::LPAREN);
        setState (114);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::IDENT) {
            setState (113);
            paramList ();
        }
        setState (116);
        match (idkParser::RPAREN);
        setState (119);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::ARROW) {
            setState (117);
            match (idkParser::ARROW);
            setState (118);
            type ();
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ParamListContext ------------------------------------------------------------------

idkParser::ParamListContext::ParamListContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

std::vector<idkParser::ParamContext *> idkParser::ParamListContext::param () {
    return getRuleContexts<idkParser::ParamContext> ();
}

idkParser::ParamContext *idkParser::ParamListContext::param (size_t i) {
    return getRuleContext<idkParser::ParamContext> (i);
}

std::vector<tree::TerminalNode *> idkParser::ParamListContext::COMMA () { return getTokens (idkParser::COMMA); }

tree::TerminalNode *idkParser::ParamListContext::COMMA (size_t i) { return getToken (idkParser::COMMA, i); }


size_t idkParser::ParamListContext::getRuleIndex () const { return idkParser::RuleParamList; }


std::any idkParser::ParamListContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitParamList (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ParamListContext *idkParser::paramList () {
    ParamListContext *_localctx = _tracker.createInstance<ParamListContext> (_ctx, getState ());
    enterRule (_localctx, 10, idkParser::RuleParamList);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        size_t alt;
        enterOuterAlt (_localctx, 1);
        setState (121);
        param ();
        setState (126);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 8, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (122);
                match (idkParser::COMMA);
                setState (123);
                param ();
            }
            setState (128);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 8, _ctx);
        }
        setState (130);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (129);
            match (idkParser::COMMA);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ParamContext ------------------------------------------------------------------

idkParser::ParamContext::ParamContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::ParamContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::ParamContext::COLON () { return getToken (idkParser::COLON, 0); }

idkParser::TypeContext *idkParser::ParamContext::type () { return getRuleContext<idkParser::TypeContext> (0); }


size_t idkParser::ParamContext::getRuleIndex () const { return idkParser::RuleParam; }


std::any idkParser::ParamContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitParam (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ParamContext *idkParser::param () {
    ParamContext *_localctx = _tracker.createInstance<ParamContext> (_ctx, getState ());
    enterRule (_localctx, 12, idkParser::RuleParam);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (132);
        match (idkParser::IDENT);
        setState (133);
        match (idkParser::COLON);
        setState (134);
        type ();
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- StructDeclContext ------------------------------------------------------------------

idkParser::StructDeclContext::StructDeclContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::StructDeclContext::STRUCT () { return getToken (idkParser::STRUCT, 0); }

tree::TerminalNode *idkParser::StructDeclContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::StructDeclContext::LBRACE () { return getToken (idkParser::LBRACE, 0); }

tree::TerminalNode *idkParser::StructDeclContext::RBRACE () { return getToken (idkParser::RBRACE, 0); }

idkParser::GenericParamsContext *idkParser::StructDeclContext::genericParams () {
    return getRuleContext<idkParser::GenericParamsContext> (0);
}

std::vector<idkParser::StructMemberContext *> idkParser::StructDeclContext::structMember () {
    return getRuleContexts<idkParser::StructMemberContext> ();
}

idkParser::StructMemberContext *idkParser::StructDeclContext::structMember (size_t i) {
    return getRuleContext<idkParser::StructMemberContext> (i);
}


size_t idkParser::StructDeclContext::getRuleIndex () const { return idkParser::RuleStructDecl; }


std::any idkParser::StructDeclContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitStructDecl (this);
    else
        return visitor->visitChildren (this);
}

idkParser::StructDeclContext *idkParser::structDecl () {
    StructDeclContext *_localctx = _tracker.createInstance<StructDeclContext> (_ctx, getState ());
    enterRule (_localctx, 14, idkParser::RuleStructDecl);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (136);
        match (idkParser::STRUCT);
        setState (137);
        match (idkParser::IDENT);
        setState (139);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::LBRACK) {
            setState (138);
            genericParams ();
        }
        setState (141);
        match (idkParser::LBRACE);
        setState (145);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::PUB

               || _la == idkParser::FN || _la == idkParser::IDENT) {
            setState (142);
            structMember ();
            setState (147);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (148);
        match (idkParser::RBRACE);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- StructMemberContext ------------------------------------------------------------------

idkParser::StructMemberContext::StructMemberContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

idkParser::FieldDeclContext *idkParser::StructMemberContext::fieldDecl () {
    return getRuleContext<idkParser::FieldDeclContext> (0);
}

idkParser::FnDeclContext *idkParser::StructMemberContext::fnDecl () {
    return getRuleContext<idkParser::FnDeclContext> (0);
}

tree::TerminalNode *idkParser::StructMemberContext::PUB () { return getToken (idkParser::PUB, 0); }


size_t idkParser::StructMemberContext::getRuleIndex () const { return idkParser::RuleStructMember; }


std::any idkParser::StructMemberContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitStructMember (this);
    else
        return visitor->visitChildren (this);
}

idkParser::StructMemberContext *idkParser::structMember () {
    StructMemberContext *_localctx = _tracker.createInstance<StructMemberContext> (_ctx, getState ());
    enterRule (_localctx, 16, idkParser::RuleStructMember);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (155);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::IDENT: {
                enterOuterAlt (_localctx, 1);
                setState (150);
                fieldDecl ();
                break;
            }

            case idkParser::PUB:
            case idkParser::FN: {
                enterOuterAlt (_localctx, 2);
                setState (152);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::PUB) {
                    setState (151);
                    match (idkParser::PUB);
                }
                setState (154);
                fnDecl ();
                break;
            }

            default:
                throw NoViableAltException (this);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- FieldDeclContext ------------------------------------------------------------------

idkParser::FieldDeclContext::FieldDeclContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::FieldDeclContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::FieldDeclContext::COLON () { return getToken (idkParser::COLON, 0); }

idkParser::TypeContext *idkParser::FieldDeclContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

tree::TerminalNode *idkParser::FieldDeclContext::COMMA () { return getToken (idkParser::COMMA, 0); }


size_t idkParser::FieldDeclContext::getRuleIndex () const { return idkParser::RuleFieldDecl; }


std::any idkParser::FieldDeclContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFieldDecl (this);
    else
        return visitor->visitChildren (this);
}

idkParser::FieldDeclContext *idkParser::fieldDecl () {
    FieldDeclContext *_localctx = _tracker.createInstance<FieldDeclContext> (_ctx, getState ());
    enterRule (_localctx, 18, idkParser::RuleFieldDecl);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (157);
        match (idkParser::IDENT);
        setState (158);
        match (idkParser::COLON);
        setState (159);
        type ();
        setState (160);
        match (idkParser::COMMA);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- EnumDeclContext ------------------------------------------------------------------

idkParser::EnumDeclContext::EnumDeclContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::EnumDeclContext::ENUM () { return getToken (idkParser::ENUM, 0); }

tree::TerminalNode *idkParser::EnumDeclContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::EnumDeclContext::LBRACE () { return getToken (idkParser::LBRACE, 0); }

tree::TerminalNode *idkParser::EnumDeclContext::RBRACE () { return getToken (idkParser::RBRACE, 0); }

tree::TerminalNode *idkParser::EnumDeclContext::COLON () { return getToken (idkParser::COLON, 0); }

idkParser::PrimTypeContext *idkParser::EnumDeclContext::primType () {
    return getRuleContext<idkParser::PrimTypeContext> (0);
}

std::vector<idkParser::EnumVariantContext *> idkParser::EnumDeclContext::enumVariant () {
    return getRuleContexts<idkParser::EnumVariantContext> ();
}

idkParser::EnumVariantContext *idkParser::EnumDeclContext::enumVariant (size_t i) {
    return getRuleContext<idkParser::EnumVariantContext> (i);
}


size_t idkParser::EnumDeclContext::getRuleIndex () const { return idkParser::RuleEnumDecl; }


std::any idkParser::EnumDeclContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitEnumDecl (this);
    else
        return visitor->visitChildren (this);
}

idkParser::EnumDeclContext *idkParser::enumDecl () {
    EnumDeclContext *_localctx = _tracker.createInstance<EnumDeclContext> (_ctx, getState ());
    enterRule (_localctx, 20, idkParser::RuleEnumDecl);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (162);
        match (idkParser::ENUM);
        setState (163);
        match (idkParser::IDENT);
        setState (166);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COLON) {
            setState (164);
            match (idkParser::COLON);
            setState (165);
            primType ();
        }
        setState (168);
        match (idkParser::LBRACE);
        setState (172);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::IDENT) {
            setState (169);
            enumVariant ();
            setState (174);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (175);
        match (idkParser::RBRACE);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- EnumVariantContext ------------------------------------------------------------------

idkParser::EnumVariantContext::EnumVariantContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::EnumVariantContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::EnumVariantContext::COMMA () { return getToken (idkParser::COMMA, 0); }

tree::TerminalNode *idkParser::EnumVariantContext::ASSIGN () { return getToken (idkParser::ASSIGN, 0); }

idkParser::ExprContext *idkParser::EnumVariantContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }


size_t idkParser::EnumVariantContext::getRuleIndex () const { return idkParser::RuleEnumVariant; }


std::any idkParser::EnumVariantContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitEnumVariant (this);
    else
        return visitor->visitChildren (this);
}

idkParser::EnumVariantContext *idkParser::enumVariant () {
    EnumVariantContext *_localctx = _tracker.createInstance<EnumVariantContext> (_ctx, getState ());
    enterRule (_localctx, 22, idkParser::RuleEnumVariant);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (177);
        match (idkParser::IDENT);
        setState (180);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::ASSIGN) {
            setState (178);
            match (idkParser::ASSIGN);
            setState (179);
            expr (0);
        }
        setState (182);
        match (idkParser::COMMA);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- TypeAliasContext ------------------------------------------------------------------

idkParser::TypeAliasContext::TypeAliasContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::TypeAliasContext::TYPE () { return getToken (idkParser::TYPE, 0); }

tree::TerminalNode *idkParser::TypeAliasContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::TypeAliasContext::ASSIGN () { return getToken (idkParser::ASSIGN, 0); }

idkParser::TypeContext *idkParser::TypeAliasContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

tree::TerminalNode *idkParser::TypeAliasContext::SEMI () { return getToken (idkParser::SEMI, 0); }

idkParser::GenericParamsContext *idkParser::TypeAliasContext::genericParams () {
    return getRuleContext<idkParser::GenericParamsContext> (0);
}


size_t idkParser::TypeAliasContext::getRuleIndex () const { return idkParser::RuleTypeAlias; }


std::any idkParser::TypeAliasContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitTypeAlias (this);
    else
        return visitor->visitChildren (this);
}

idkParser::TypeAliasContext *idkParser::typeAlias () {
    TypeAliasContext *_localctx = _tracker.createInstance<TypeAliasContext> (_ctx, getState ());
    enterRule (_localctx, 24, idkParser::RuleTypeAlias);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (184);
        match (idkParser::TYPE);
        setState (185);
        match (idkParser::IDENT);
        setState (187);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::LBRACK) {
            setState (186);
            genericParams ();
        }
        setState (189);
        match (idkParser::ASSIGN);
        setState (190);
        type ();
        setState (191);
        match (idkParser::SEMI);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ConstDeclContext ------------------------------------------------------------------

idkParser::ConstDeclContext::ConstDeclContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::ConstDeclContext::CONST () { return getToken (idkParser::CONST, 0); }

tree::TerminalNode *idkParser::ConstDeclContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::ConstDeclContext::COLON () { return getToken (idkParser::COLON, 0); }

idkParser::TypeContext *idkParser::ConstDeclContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

tree::TerminalNode *idkParser::ConstDeclContext::ASSIGN () { return getToken (idkParser::ASSIGN, 0); }

idkParser::ExprContext *idkParser::ConstDeclContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::ConstDeclContext::SEMI () { return getToken (idkParser::SEMI, 0); }


size_t idkParser::ConstDeclContext::getRuleIndex () const { return idkParser::RuleConstDecl; }


std::any idkParser::ConstDeclContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitConstDecl (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ConstDeclContext *idkParser::constDecl () {
    ConstDeclContext *_localctx = _tracker.createInstance<ConstDeclContext> (_ctx, getState ());
    enterRule (_localctx, 26, idkParser::RuleConstDecl);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (193);
        match (idkParser::CONST);
        setState (194);
        match (idkParser::IDENT);
        setState (195);
        match (idkParser::COLON);
        setState (196);
        type ();
        setState (197);
        match (idkParser::ASSIGN);
        setState (198);
        expr (0);
        setState (199);
        match (idkParser::SEMI);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- GenericParamsContext ------------------------------------------------------------------

idkParser::GenericParamsContext::GenericParamsContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::GenericParamsContext::LBRACK () { return getToken (idkParser::LBRACK, 0); }

std::vector<tree::TerminalNode *> idkParser::GenericParamsContext::IDENT () { return getTokens (idkParser::IDENT); }

tree::TerminalNode *idkParser::GenericParamsContext::IDENT (size_t i) { return getToken (idkParser::IDENT, i); }

tree::TerminalNode *idkParser::GenericParamsContext::RBRACK () { return getToken (idkParser::RBRACK, 0); }

std::vector<tree::TerminalNode *> idkParser::GenericParamsContext::COMMA () { return getTokens (idkParser::COMMA); }

tree::TerminalNode *idkParser::GenericParamsContext::COMMA (size_t i) { return getToken (idkParser::COMMA, i); }


size_t idkParser::GenericParamsContext::getRuleIndex () const { return idkParser::RuleGenericParams; }


std::any idkParser::GenericParamsContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitGenericParams (this);
    else
        return visitor->visitChildren (this);
}

idkParser::GenericParamsContext *idkParser::genericParams () {
    GenericParamsContext *_localctx = _tracker.createInstance<GenericParamsContext> (_ctx, getState ());
    enterRule (_localctx, 28, idkParser::RuleGenericParams);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        size_t alt;
        enterOuterAlt (_localctx, 1);
        setState (201);
        match (idkParser::LBRACK);
        setState (202);
        match (idkParser::IDENT);
        setState (207);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 18, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (203);
                match (idkParser::COMMA);
                setState (204);
                match (idkParser::IDENT);
            }
            setState (209);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 18, _ctx);
        }
        setState (211);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (210);
            match (idkParser::COMMA);
        }
        setState (213);
        match (idkParser::RBRACK);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- GenericArgsContext ------------------------------------------------------------------

idkParser::GenericArgsContext::GenericArgsContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::GenericArgsContext::LBRACK () { return getToken (idkParser::LBRACK, 0); }

std::vector<idkParser::TypeContext *> idkParser::GenericArgsContext::type () {
    return getRuleContexts<idkParser::TypeContext> ();
}

idkParser::TypeContext *idkParser::GenericArgsContext::type (size_t i) {
    return getRuleContext<idkParser::TypeContext> (i);
}

tree::TerminalNode *idkParser::GenericArgsContext::RBRACK () { return getToken (idkParser::RBRACK, 0); }

std::vector<tree::TerminalNode *> idkParser::GenericArgsContext::COMMA () { return getTokens (idkParser::COMMA); }

tree::TerminalNode *idkParser::GenericArgsContext::COMMA (size_t i) { return getToken (idkParser::COMMA, i); }


size_t idkParser::GenericArgsContext::getRuleIndex () const { return idkParser::RuleGenericArgs; }


std::any idkParser::GenericArgsContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitGenericArgs (this);
    else
        return visitor->visitChildren (this);
}

idkParser::GenericArgsContext *idkParser::genericArgs () {
    GenericArgsContext *_localctx = _tracker.createInstance<GenericArgsContext> (_ctx, getState ());
    enterRule (_localctx, 30, idkParser::RuleGenericArgs);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        size_t alt;
        enterOuterAlt (_localctx, 1);
        setState (215);
        match (idkParser::LBRACK);
        setState (216);
        type ();
        setState (221);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 20, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (217);
                match (idkParser::COMMA);
                setState (218);
                type ();
            }
            setState (223);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 20, _ctx);
        }
        setState (225);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (224);
            match (idkParser::COMMA);
        }
        setState (227);
        match (idkParser::RBRACK);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- TypeContext ------------------------------------------------------------------

idkParser::TypeContext::TypeContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}


size_t idkParser::TypeContext::getRuleIndex () const { return idkParser::RuleType; }

void idkParser::TypeContext::copyFrom (TypeContext *ctx) { ParserRuleContext::copyFrom (ctx); }

//----------------- NamedTypeContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::NamedTypeContext::IDENT () { return getToken (idkParser::IDENT, 0); }

idkParser::GenericArgsContext *idkParser::NamedTypeContext::genericArgs () {
    return getRuleContext<idkParser::GenericArgsContext> (0);
}

idkParser::NamedTypeContext::NamedTypeContext (TypeContext *ctx) { copyFrom (ctx); }


std::any idkParser::NamedTypeContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitNamedType (this);
    else
        return visitor->visitChildren (this);
}
//----------------- SliceTypeContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::SliceTypeContext::LBRACK () { return getToken (idkParser::LBRACK, 0); }

tree::TerminalNode *idkParser::SliceTypeContext::RBRACK () { return getToken (idkParser::RBRACK, 0); }

idkParser::TypeContext *idkParser::SliceTypeContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

idkParser::SliceTypeContext::SliceTypeContext (TypeContext *ctx) { copyFrom (ctx); }


std::any idkParser::SliceTypeContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitSliceType (this);
    else
        return visitor->visitChildren (this);
}
//----------------- FixedArrayTypeContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::FixedArrayTypeContext::LBRACK () { return getToken (idkParser::LBRACK, 0); }

idkParser::ExprContext *idkParser::FixedArrayTypeContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::FixedArrayTypeContext::RBRACK () { return getToken (idkParser::RBRACK, 0); }

idkParser::TypeContext *idkParser::FixedArrayTypeContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

idkParser::FixedArrayTypeContext::FixedArrayTypeContext (TypeContext *ctx) { copyFrom (ctx); }


std::any idkParser::FixedArrayTypeContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFixedArrayType (this);
    else
        return visitor->visitChildren (this);
}
//----------------- PointerTypeContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::PointerTypeContext::STAR () { return getToken (idkParser::STAR, 0); }

idkParser::TypeContext *idkParser::PointerTypeContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

tree::TerminalNode *idkParser::PointerTypeContext::CONST () { return getToken (idkParser::CONST, 0); }

idkParser::PointerTypeContext::PointerTypeContext (TypeContext *ctx) { copyFrom (ctx); }


std::any idkParser::PointerTypeContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitPointerType (this);
    else
        return visitor->visitChildren (this);
}
//----------------- FnPtrTypeContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::FnPtrTypeContext::FN () { return getToken (idkParser::FN, 0); }

tree::TerminalNode *idkParser::FnPtrTypeContext::LPAREN () { return getToken (idkParser::LPAREN, 0); }

tree::TerminalNode *idkParser::FnPtrTypeContext::RPAREN () { return getToken (idkParser::RPAREN, 0); }

idkParser::TypeListContext *idkParser::FnPtrTypeContext::typeList () {
    return getRuleContext<idkParser::TypeListContext> (0);
}

tree::TerminalNode *idkParser::FnPtrTypeContext::ARROW () { return getToken (idkParser::ARROW, 0); }

idkParser::TypeContext *idkParser::FnPtrTypeContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

idkParser::FnPtrTypeContext::FnPtrTypeContext (TypeContext *ctx) { copyFrom (ctx); }


std::any idkParser::FnPtrTypeContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFnPtrType (this);
    else
        return visitor->visitChildren (this);
}
//----------------- PrimitiveTypeContext ------------------------------------------------------------------

idkParser::PrimTypeContext *idkParser::PrimitiveTypeContext::primType () {
    return getRuleContext<idkParser::PrimTypeContext> (0);
}

idkParser::PrimitiveTypeContext::PrimitiveTypeContext (TypeContext *ctx) { copyFrom (ctx); }


std::any idkParser::PrimitiveTypeContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitPrimitiveType (this);
    else
        return visitor->visitChildren (this);
}
idkParser::TypeContext *idkParser::type () {
    TypeContext *_localctx = _tracker.createInstance<TypeContext> (_ctx, getState ());
    enterRule (_localctx, 32, idkParser::RuleType);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (257);
        _errHandler->sync (this);
        switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 26, _ctx)) {
            case 1: {
                _localctx = _tracker.createInstance<idkParser::PointerTypeContext> (_localctx);
                enterOuterAlt (_localctx, 1);
                setState (229);
                match (idkParser::STAR);
                setState (231);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::CONST) {
                    setState (230);
                    match (idkParser::CONST);
                }
                setState (233);
                type ();
                break;
            }

            case 2: {
                _localctx = _tracker.createInstance<idkParser::FixedArrayTypeContext> (_localctx);
                enterOuterAlt (_localctx, 2);
                setState (234);
                match (idkParser::LBRACK);
                setState (235);
                expr (0);
                setState (236);
                match (idkParser::RBRACK);
                setState (237);
                type ();
                break;
            }

            case 3: {
                _localctx = _tracker.createInstance<idkParser::SliceTypeContext> (_localctx);
                enterOuterAlt (_localctx, 3);
                setState (239);
                match (idkParser::LBRACK);
                setState (240);
                match (idkParser::RBRACK);
                setState (241);
                type ();
                break;
            }

            case 4: {
                _localctx = _tracker.createInstance<idkParser::FnPtrTypeContext> (_localctx);
                enterOuterAlt (_localctx, 4);
                setState (242);
                match (idkParser::FN);
                setState (243);
                match (idkParser::LPAREN);
                setState (245);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 2305843146644258824) != 0) || _la == idkParser::STAR

                    || _la == idkParser::IDENT) {
                    setState (244);
                    typeList ();
                }
                setState (247);
                match (idkParser::RPAREN);
                setState (250);
                _errHandler->sync (this);

                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 24, _ctx)) {
                    case 1: {
                        setState (248);
                        match (idkParser::ARROW);
                        setState (249);
                        type ();
                        break;
                    }

                    default:
                        break;
                }
                break;
            }

            case 5: {
                _localctx = _tracker.createInstance<idkParser::PrimitiveTypeContext> (_localctx);
                enterOuterAlt (_localctx, 5);
                setState (252);
                primType ();
                break;
            }

            case 6: {
                _localctx = _tracker.createInstance<idkParser::NamedTypeContext> (_localctx);
                enterOuterAlt (_localctx, 6);
                setState (253);
                match (idkParser::IDENT);
                setState (255);
                _errHandler->sync (this);

                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 25, _ctx)) {
                    case 1: {
                        setState (254);
                        genericArgs ();
                        break;
                    }

                    default:
                        break;
                }
                break;
            }

            default:
                break;
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- TypeListContext ------------------------------------------------------------------

idkParser::TypeListContext::TypeListContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

std::vector<idkParser::TypeContext *> idkParser::TypeListContext::type () {
    return getRuleContexts<idkParser::TypeContext> ();
}

idkParser::TypeContext *idkParser::TypeListContext::type (size_t i) {
    return getRuleContext<idkParser::TypeContext> (i);
}

std::vector<tree::TerminalNode *> idkParser::TypeListContext::COMMA () { return getTokens (idkParser::COMMA); }

tree::TerminalNode *idkParser::TypeListContext::COMMA (size_t i) { return getToken (idkParser::COMMA, i); }


size_t idkParser::TypeListContext::getRuleIndex () const { return idkParser::RuleTypeList; }


std::any idkParser::TypeListContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitTypeList (this);
    else
        return visitor->visitChildren (this);
}

idkParser::TypeListContext *idkParser::typeList () {
    TypeListContext *_localctx = _tracker.createInstance<TypeListContext> (_ctx, getState ());
    enterRule (_localctx, 34, idkParser::RuleTypeList);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (259);
        type ();
        setState (264);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::COMMA) {
            setState (260);
            match (idkParser::COMMA);
            setState (261);
            type ();
            setState (266);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- PrimTypeContext ------------------------------------------------------------------

idkParser::PrimTypeContext::PrimTypeContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::PrimTypeContext::I8 () { return getToken (idkParser::I8, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::I16 () { return getToken (idkParser::I16, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::I32 () { return getToken (idkParser::I32, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::I64 () { return getToken (idkParser::I64, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::ISIZE () { return getToken (idkParser::ISIZE, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::U8 () { return getToken (idkParser::U8, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::U16 () { return getToken (idkParser::U16, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::U32 () { return getToken (idkParser::U32, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::U64 () { return getToken (idkParser::U64, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::USIZE () { return getToken (idkParser::USIZE, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::F32 () { return getToken (idkParser::F32, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::F64 () { return getToken (idkParser::F64, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::BOOL () { return getToken (idkParser::BOOL, 0); }

tree::TerminalNode *idkParser::PrimTypeContext::VOID () { return getToken (idkParser::VOID, 0); }


size_t idkParser::PrimTypeContext::getRuleIndex () const { return idkParser::RulePrimType; }


std::any idkParser::PrimTypeContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitPrimType (this);
    else
        return visitor->visitChildren (this);
}

idkParser::PrimTypeContext *idkParser::primType () {
    PrimTypeContext *_localctx = _tracker.createInstance<PrimTypeContext> (_ctx, getState ());
    enterRule (_localctx, 36, idkParser::RulePrimType);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (267);
        _la = _input->LA (1);
        if (!((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 137430564864) != 0))) {
            _errHandler->recoverInline (this);
        } else {
            _errHandler->reportMatch (this);
            consume ();
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- BlockContext ------------------------------------------------------------------

idkParser::BlockContext::BlockContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::BlockContext::LBRACE () { return getToken (idkParser::LBRACE, 0); }

tree::TerminalNode *idkParser::BlockContext::RBRACE () { return getToken (idkParser::RBRACE, 0); }

std::vector<idkParser::StmtContext *> idkParser::BlockContext::stmt () {
    return getRuleContexts<idkParser::StmtContext> ();
}

idkParser::StmtContext *idkParser::BlockContext::stmt (size_t i) { return getRuleContext<idkParser::StmtContext> (i); }


size_t idkParser::BlockContext::getRuleIndex () const { return idkParser::RuleBlock; }


std::any idkParser::BlockContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitBlock (this);
    else
        return visitor->visitChildren (this);
}

idkParser::BlockContext *idkParser::block () {
    BlockContext *_localctx = _tracker.createInstance<BlockContext> (_ctx, getState ());
    enterRule (_localctx, 38, idkParser::RuleBlock);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (269);
        match (idkParser::LBRACE);
        setState (273);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 3026418949600800512) != 0) ||
               ((((_la - 66) & ~0x3fULL) == 0) && ((1ULL << (_la - 66)) & 511129) != 0)) {
            setState (270);
            stmt ();
            setState (275);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (276);
        match (idkParser::RBRACE);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- StmtContext ------------------------------------------------------------------

idkParser::StmtContext::StmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

idkParser::VarStmtContext *idkParser::StmtContext::varStmt () { return getRuleContext<idkParser::VarStmtContext> (0); }

idkParser::ReturnStmtContext *idkParser::StmtContext::returnStmt () {
    return getRuleContext<idkParser::ReturnStmtContext> (0);
}

idkParser::IfStmtContext *idkParser::StmtContext::ifStmt () { return getRuleContext<idkParser::IfStmtContext> (0); }

idkParser::WhileStmtContext *idkParser::StmtContext::whileStmt () {
    return getRuleContext<idkParser::WhileStmtContext> (0);
}

idkParser::ForStmtContext *idkParser::StmtContext::forStmt () { return getRuleContext<idkParser::ForStmtContext> (0); }

idkParser::DeferStmtContext *idkParser::StmtContext::deferStmt () {
    return getRuleContext<idkParser::DeferStmtContext> (0);
}

tree::TerminalNode *idkParser::StmtContext::BREAK () { return getToken (idkParser::BREAK, 0); }

tree::TerminalNode *idkParser::StmtContext::SEMI () { return getToken (idkParser::SEMI, 0); }

tree::TerminalNode *idkParser::StmtContext::CONTINUE () { return getToken (idkParser::CONTINUE, 0); }

idkParser::BlockContext *idkParser::StmtContext::block () { return getRuleContext<idkParser::BlockContext> (0); }

idkParser::ExprStmtContext *idkParser::StmtContext::exprStmt () {
    return getRuleContext<idkParser::ExprStmtContext> (0);
}


size_t idkParser::StmtContext::getRuleIndex () const { return idkParser::RuleStmt; }


std::any idkParser::StmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::StmtContext *idkParser::stmt () {
    StmtContext *_localctx = _tracker.createInstance<StmtContext> (_ctx, getState ());
    enterRule (_localctx, 40, idkParser::RuleStmt);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (290);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::LET:
            case idkParser::VAR: {
                enterOuterAlt (_localctx, 1);
                setState (278);
                varStmt ();
                break;
            }

            case idkParser::RETURN: {
                enterOuterAlt (_localctx, 2);
                setState (279);
                returnStmt ();
                break;
            }

            case idkParser::IF: {
                enterOuterAlt (_localctx, 3);
                setState (280);
                ifStmt ();
                break;
            }

            case idkParser::WHILE: {
                enterOuterAlt (_localctx, 4);
                setState (281);
                whileStmt ();
                break;
            }

            case idkParser::FOR: {
                enterOuterAlt (_localctx, 5);
                setState (282);
                forStmt ();
                break;
            }

            case idkParser::DEFER: {
                enterOuterAlt (_localctx, 6);
                setState (283);
                deferStmt ();
                break;
            }

            case idkParser::BREAK: {
                enterOuterAlt (_localctx, 7);
                setState (284);
                match (idkParser::BREAK);
                setState (285);
                match (idkParser::SEMI);
                break;
            }

            case idkParser::CONTINUE: {
                enterOuterAlt (_localctx, 8);
                setState (286);
                match (idkParser::CONTINUE);
                setState (287);
                match (idkParser::SEMI);
                break;
            }

            case idkParser::LBRACE: {
                enterOuterAlt (_localctx, 9);
                setState (288);
                block ();
                break;
            }

            case idkParser::TRUE:
            case idkParser::FALSE:
            case idkParser::NULL_:
            case idkParser::LPAREN:
            case idkParser::LBRACK:
            case idkParser::DOT:
            case idkParser::MINUS:
            case idkParser::STAR:
            case idkParser::AMP:
            case idkParser::TILDE:
            case idkParser::BANG:
            case idkParser::FLOAT_LIT:
            case idkParser::INT_LIT:
            case idkParser::STR_LIT:
            case idkParser::CHAR_LIT:
            case idkParser::IDENT: {
                enterOuterAlt (_localctx, 10);
                setState (289);
                exprStmt ();
                break;
            }

            default:
                throw NoViableAltException (this);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- VarStmtContext ------------------------------------------------------------------

idkParser::VarStmtContext::VarStmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::VarStmtContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::VarStmtContext::ASSIGN () { return getToken (idkParser::ASSIGN, 0); }

idkParser::ExprContext *idkParser::VarStmtContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::VarStmtContext::SEMI () { return getToken (idkParser::SEMI, 0); }

tree::TerminalNode *idkParser::VarStmtContext::LET () { return getToken (idkParser::LET, 0); }

tree::TerminalNode *idkParser::VarStmtContext::VAR () { return getToken (idkParser::VAR, 0); }

tree::TerminalNode *idkParser::VarStmtContext::COLON () { return getToken (idkParser::COLON, 0); }

idkParser::TypeContext *idkParser::VarStmtContext::type () { return getRuleContext<idkParser::TypeContext> (0); }


size_t idkParser::VarStmtContext::getRuleIndex () const { return idkParser::RuleVarStmt; }


std::any idkParser::VarStmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitVarStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::VarStmtContext *idkParser::varStmt () {
    VarStmtContext *_localctx = _tracker.createInstance<VarStmtContext> (_ctx, getState ());
    enterRule (_localctx, 42, idkParser::RuleVarStmt);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (292);
        _la = _input->LA (1);
        if (!(_la == idkParser::LET

              || _la == idkParser::VAR)) {
            _errHandler->recoverInline (this);
        } else {
            _errHandler->reportMatch (this);
            consume ();
        }
        setState (293);
        match (idkParser::IDENT);
        setState (296);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COLON) {
            setState (294);
            match (idkParser::COLON);
            setState (295);
            type ();
        }
        setState (298);
        match (idkParser::ASSIGN);
        setState (299);
        expr (0);
        setState (300);
        match (idkParser::SEMI);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ReturnStmtContext ------------------------------------------------------------------

idkParser::ReturnStmtContext::ReturnStmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::ReturnStmtContext::RETURN () { return getToken (idkParser::RETURN, 0); }

tree::TerminalNode *idkParser::ReturnStmtContext::SEMI () { return getToken (idkParser::SEMI, 0); }

idkParser::ExprContext *idkParser::ReturnStmtContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }


size_t idkParser::ReturnStmtContext::getRuleIndex () const { return idkParser::RuleReturnStmt; }


std::any idkParser::ReturnStmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitReturnStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ReturnStmtContext *idkParser::returnStmt () {
    ReturnStmtContext *_localctx = _tracker.createInstance<ReturnStmtContext> (_ctx, getState ());
    enterRule (_localctx, 44, idkParser::RuleReturnStmt);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (302);
        match (idkParser::RETURN);
        setState (304);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 2449958197296889856) != 0) ||
            ((((_la - 66) & ~0x3fULL) == 0) && ((1ULL << (_la - 66)) & 511129) != 0)) {
            setState (303);
            expr (0);
        }
        setState (306);
        match (idkParser::SEMI);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- IfStmtContext ------------------------------------------------------------------

idkParser::IfStmtContext::IfStmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::IfStmtContext::IF () { return getToken (idkParser::IF, 0); }

idkParser::ExprContext *idkParser::IfStmtContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

std::vector<idkParser::BlockContext *> idkParser::IfStmtContext::block () {
    return getRuleContexts<idkParser::BlockContext> ();
}

idkParser::BlockContext *idkParser::IfStmtContext::block (size_t i) {
    return getRuleContext<idkParser::BlockContext> (i);
}

tree::TerminalNode *idkParser::IfStmtContext::ELSE () { return getToken (idkParser::ELSE, 0); }

idkParser::IfStmtContext *idkParser::IfStmtContext::ifStmt () { return getRuleContext<idkParser::IfStmtContext> (0); }


size_t idkParser::IfStmtContext::getRuleIndex () const { return idkParser::RuleIfStmt; }


std::any idkParser::IfStmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitIfStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::IfStmtContext *idkParser::ifStmt () {
    IfStmtContext *_localctx = _tracker.createInstance<IfStmtContext> (_ctx, getState ());
    enterRule (_localctx, 46, idkParser::RuleIfStmt);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (308);
        match (idkParser::IF);
        setState (309);
        expr (0);
        setState (310);
        block ();
        setState (316);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::ELSE) {
            setState (311);
            match (idkParser::ELSE);
            setState (314);
            _errHandler->sync (this);
            switch (_input->LA (1)) {
                case idkParser::IF: {
                    setState (312);
                    ifStmt ();
                    break;
                }

                case idkParser::LBRACE: {
                    setState (313);
                    block ();
                    break;
                }

                default:
                    throw NoViableAltException (this);
            }
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- WhileStmtContext ------------------------------------------------------------------

idkParser::WhileStmtContext::WhileStmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::WhileStmtContext::WHILE () { return getToken (idkParser::WHILE, 0); }

idkParser::ExprContext *idkParser::WhileStmtContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

idkParser::BlockContext *idkParser::WhileStmtContext::block () { return getRuleContext<idkParser::BlockContext> (0); }


size_t idkParser::WhileStmtContext::getRuleIndex () const { return idkParser::RuleWhileStmt; }


std::any idkParser::WhileStmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitWhileStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::WhileStmtContext *idkParser::whileStmt () {
    WhileStmtContext *_localctx = _tracker.createInstance<WhileStmtContext> (_ctx, getState ());
    enterRule (_localctx, 48, idkParser::RuleWhileStmt);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (318);
        match (idkParser::WHILE);
        setState (319);
        expr (0);
        setState (320);
        block ();
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ForStmtContext ------------------------------------------------------------------

idkParser::ForStmtContext::ForStmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::ForStmtContext::FOR () { return getToken (idkParser::FOR, 0); }

tree::TerminalNode *idkParser::ForStmtContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::ForStmtContext::IN () { return getToken (idkParser::IN, 0); }

std::vector<idkParser::ExprContext *> idkParser::ForStmtContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::ForStmtContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::ForStmtContext::DOTDOT () { return getToken (idkParser::DOTDOT, 0); }

idkParser::BlockContext *idkParser::ForStmtContext::block () { return getRuleContext<idkParser::BlockContext> (0); }


size_t idkParser::ForStmtContext::getRuleIndex () const { return idkParser::RuleForStmt; }


std::any idkParser::ForStmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitForStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ForStmtContext *idkParser::forStmt () {
    ForStmtContext *_localctx = _tracker.createInstance<ForStmtContext> (_ctx, getState ());
    enterRule (_localctx, 50, idkParser::RuleForStmt);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (322);
        match (idkParser::FOR);
        setState (323);
        match (idkParser::IDENT);
        setState (324);
        match (idkParser::IN);
        setState (325);
        expr (0);
        setState (326);
        match (idkParser::DOTDOT);
        setState (327);
        expr (0);
        setState (328);
        block ();
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- DeferStmtContext ------------------------------------------------------------------

idkParser::DeferStmtContext::DeferStmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::DeferStmtContext::DEFER () { return getToken (idkParser::DEFER, 0); }

idkParser::StmtContext *idkParser::DeferStmtContext::stmt () { return getRuleContext<idkParser::StmtContext> (0); }

idkParser::BlockContext *idkParser::DeferStmtContext::block () { return getRuleContext<idkParser::BlockContext> (0); }


size_t idkParser::DeferStmtContext::getRuleIndex () const { return idkParser::RuleDeferStmt; }


std::any idkParser::DeferStmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitDeferStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::DeferStmtContext *idkParser::deferStmt () {
    DeferStmtContext *_localctx = _tracker.createInstance<DeferStmtContext> (_ctx, getState ());
    enterRule (_localctx, 52, idkParser::RuleDeferStmt);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (330);
        match (idkParser::DEFER);
        setState (333);
        _errHandler->sync (this);
        switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 34, _ctx)) {
            case 1: {
                setState (331);
                stmt ();
                break;
            }

            case 2: {
                setState (332);
                block ();
                break;
            }

            default:
                break;
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ExprStmtContext ------------------------------------------------------------------

idkParser::ExprStmtContext::ExprStmtContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

std::vector<idkParser::ExprContext *> idkParser::ExprStmtContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::ExprStmtContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::ExprStmtContext::SEMI () { return getToken (idkParser::SEMI, 0); }

idkParser::AssignOpContext *idkParser::ExprStmtContext::assignOp () {
    return getRuleContext<idkParser::AssignOpContext> (0);
}


size_t idkParser::ExprStmtContext::getRuleIndex () const { return idkParser::RuleExprStmt; }


std::any idkParser::ExprStmtContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitExprStmt (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ExprStmtContext *idkParser::exprStmt () {
    ExprStmtContext *_localctx = _tracker.createInstance<ExprStmtContext> (_ctx, getState ());
    enterRule (_localctx, 54, idkParser::RuleExprStmt);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (335);
        expr (0);
        setState (339);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (((((_la - 39) & ~0x3fULL) == 0) && ((1ULL << (_la - 39)) & 268436479) != 0)) {
            setState (336);
            assignOp ();
            setState (337);
            expr (0);
        }
        setState (341);
        match (idkParser::SEMI);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- AssignOpContext ------------------------------------------------------------------

idkParser::AssignOpContext::AssignOpContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::AssignOpContext::ASSIGN () { return getToken (idkParser::ASSIGN, 0); }

tree::TerminalNode *idkParser::AssignOpContext::PLUS_EQ () { return getToken (idkParser::PLUS_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::MINUS_EQ () { return getToken (idkParser::MINUS_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::STAR_EQ () { return getToken (idkParser::STAR_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::SLASH_EQ () { return getToken (idkParser::SLASH_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::MOD_EQ () { return getToken (idkParser::MOD_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::AND_EQ () { return getToken (idkParser::AND_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::OR_EQ () { return getToken (idkParser::OR_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::XOR_EQ () { return getToken (idkParser::XOR_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::SHL_EQ () { return getToken (idkParser::SHL_EQ, 0); }

tree::TerminalNode *idkParser::AssignOpContext::SHR_EQ () { return getToken (idkParser::SHR_EQ, 0); }


size_t idkParser::AssignOpContext::getRuleIndex () const { return idkParser::RuleAssignOp; }


std::any idkParser::AssignOpContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitAssignOp (this);
    else
        return visitor->visitChildren (this);
}

idkParser::AssignOpContext *idkParser::assignOp () {
    AssignOpContext *_localctx = _tracker.createInstance<AssignOpContext> (_ctx, getState ());
    enterRule (_localctx, 56, idkParser::RuleAssignOp);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (343);
        _la = _input->LA (1);
        if (!(((((_la - 39) & ~0x3fULL) == 0) && ((1ULL << (_la - 39)) & 268436479) != 0))) {
            _errHandler->recoverInline (this);
        } else {
            _errHandler->reportMatch (this);
            consume ();
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ExprContext ------------------------------------------------------------------

idkParser::ExprContext::ExprContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}


size_t idkParser::ExprContext::getRuleIndex () const { return idkParser::RuleExpr; }

void idkParser::ExprContext::copyFrom (ExprContext *ctx) { ParserRuleContext::copyFrom (ctx); }

//----------------- BitAndExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::BitAndExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::BitAndExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::BitAndExprContext::AMP () { return getToken (idkParser::AMP, 0); }

idkParser::BitAndExprContext::BitAndExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::BitAndExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitBitAndExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- LogicAndExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::LogicAndExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::LogicAndExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::LogicAndExprContext::AND_AND () { return getToken (idkParser::AND_AND, 0); }

idkParser::LogicAndExprContext::LogicAndExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::LogicAndExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitLogicAndExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- AtomExprContext ------------------------------------------------------------------

idkParser::PrimaryExprContext *idkParser::AtomExprContext::primaryExpr () {
    return getRuleContext<idkParser::PrimaryExprContext> (0);
}

idkParser::AtomExprContext::AtomExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::AtomExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitAtomExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- BitOrExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::BitOrExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::BitOrExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::BitOrExprContext::PIPE () { return getToken (idkParser::PIPE, 0); }

idkParser::BitOrExprContext::BitOrExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::BitOrExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitBitOrExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- UnaryExprContext ------------------------------------------------------------------

idkParser::ExprContext *idkParser::UnaryExprContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::UnaryExprContext::MINUS () { return getToken (idkParser::MINUS, 0); }

tree::TerminalNode *idkParser::UnaryExprContext::BANG () { return getToken (idkParser::BANG, 0); }

tree::TerminalNode *idkParser::UnaryExprContext::TILDE () { return getToken (idkParser::TILDE, 0); }

tree::TerminalNode *idkParser::UnaryExprContext::AMP () { return getToken (idkParser::AMP, 0); }

tree::TerminalNode *idkParser::UnaryExprContext::STAR () { return getToken (idkParser::STAR, 0); }

idkParser::UnaryExprContext::UnaryExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::UnaryExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitUnaryExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- IndexExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::IndexExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::IndexExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::IndexExprContext::LBRACK () { return getToken (idkParser::LBRACK, 0); }

tree::TerminalNode *idkParser::IndexExprContext::RBRACK () { return getToken (idkParser::RBRACK, 0); }

idkParser::IndexExprContext::IndexExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::IndexExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitIndexExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- MulDivModExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::MulDivModExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::MulDivModExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::MulDivModExprContext::STAR () { return getToken (idkParser::STAR, 0); }

tree::TerminalNode *idkParser::MulDivModExprContext::SLASH () { return getToken (idkParser::SLASH, 0); }

tree::TerminalNode *idkParser::MulDivModExprContext::MOD () { return getToken (idkParser::MOD, 0); }

idkParser::MulDivModExprContext::MulDivModExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::MulDivModExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitMulDivModExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- CompareExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::CompareExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::CompareExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::CompareExprContext::EQ () { return getToken (idkParser::EQ, 0); }

tree::TerminalNode *idkParser::CompareExprContext::NEQ () { return getToken (idkParser::NEQ, 0); }

tree::TerminalNode *idkParser::CompareExprContext::LT () { return getToken (idkParser::LT, 0); }

tree::TerminalNode *idkParser::CompareExprContext::LTE () { return getToken (idkParser::LTE, 0); }

tree::TerminalNode *idkParser::CompareExprContext::GT () { return getToken (idkParser::GT, 0); }

tree::TerminalNode *idkParser::CompareExprContext::GTE () { return getToken (idkParser::GTE, 0); }

idkParser::CompareExprContext::CompareExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::CompareExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitCompareExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- LogicOrExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::LogicOrExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::LogicOrExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::LogicOrExprContext::OR_OR () { return getToken (idkParser::OR_OR, 0); }

idkParser::LogicOrExprContext::LogicOrExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::LogicOrExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitLogicOrExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- CastExprContext ------------------------------------------------------------------

idkParser::ExprContext *idkParser::CastExprContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::CastExprContext::AS () { return getToken (idkParser::AS, 0); }

idkParser::TypeContext *idkParser::CastExprContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

idkParser::CastExprContext::CastExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::CastExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitCastExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- CallExprContext ------------------------------------------------------------------

idkParser::ExprContext *idkParser::CallExprContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::CallExprContext::LPAREN () { return getToken (idkParser::LPAREN, 0); }

tree::TerminalNode *idkParser::CallExprContext::RPAREN () { return getToken (idkParser::RPAREN, 0); }

idkParser::ArgListContext *idkParser::CallExprContext::argList () {
    return getRuleContext<idkParser::ArgListContext> (0);
}

idkParser::CallExprContext::CallExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::CallExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitCallExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- FieldAccessExprContext ------------------------------------------------------------------

idkParser::ExprContext *idkParser::FieldAccessExprContext::expr () {
    return getRuleContext<idkParser::ExprContext> (0);
}

tree::TerminalNode *idkParser::FieldAccessExprContext::DOT () { return getToken (idkParser::DOT, 0); }

tree::TerminalNode *idkParser::FieldAccessExprContext::IDENT () { return getToken (idkParser::IDENT, 0); }

idkParser::FieldAccessExprContext::FieldAccessExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::FieldAccessExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFieldAccessExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- AddSubExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::AddSubExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::AddSubExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::AddSubExprContext::PLUS () { return getToken (idkParser::PLUS, 0); }

tree::TerminalNode *idkParser::AddSubExprContext::MINUS () { return getToken (idkParser::MINUS, 0); }

idkParser::AddSubExprContext::AddSubExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::AddSubExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitAddSubExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- ShiftExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::ShiftExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::ShiftExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::ShiftExprContext::SHL () { return getToken (idkParser::SHL, 0); }

tree::TerminalNode *idkParser::ShiftExprContext::SHR () { return getToken (idkParser::SHR, 0); }

idkParser::ShiftExprContext::ShiftExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::ShiftExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitShiftExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- BitXorExprContext ------------------------------------------------------------------

std::vector<idkParser::ExprContext *> idkParser::BitXorExprContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::BitXorExprContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

tree::TerminalNode *idkParser::BitXorExprContext::CARET () { return getToken (idkParser::CARET, 0); }

idkParser::BitXorExprContext::BitXorExprContext (ExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::BitXorExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitBitXorExpr (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ExprContext *idkParser::expr () { return expr (0); }

idkParser::ExprContext *idkParser::expr (int precedence) {
    ParserRuleContext *parentContext        = _ctx;
    size_t parentState                      = getState ();
    idkParser::ExprContext *_localctx       = _tracker.createInstance<ExprContext> (_ctx, parentState);
    idkParser::ExprContext *previousContext = _localctx;
    (void) previousContext; // Silence compiler, in case the context is not used by generated code.
    size_t startState = 58;
    enterRecursionRule (_localctx, 58, idkParser::RuleExpr, precedence);

    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        unrollRecursionContexts (parentContext);
    });
    try {
        size_t alt;
        enterOuterAlt (_localctx, 1);
        setState (349);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::MINUS:
            case idkParser::STAR:
            case idkParser::AMP:
            case idkParser::TILDE:
            case idkParser::BANG: {
                _localctx       = _tracker.createInstance<UnaryExprContext> (_localctx);
                _ctx            = _localctx;
                previousContext = _localctx;

                setState (346);
                _la = _input->LA (1);
                if (!(((((_la - 69) & ~0x3fULL) == 0) && ((1ULL << (_la - 69)) & 403) != 0))) {
                    _errHandler->recoverInline (this);
                } else {
                    _errHandler->reportMatch (this);
                    consume ();
                }
                setState (347);
                expr (11);
                break;
            }

            case idkParser::TRUE:
            case idkParser::FALSE:
            case idkParser::NULL_:
            case idkParser::LPAREN:
            case idkParser::LBRACK:
            case idkParser::DOT:
            case idkParser::FLOAT_LIT:
            case idkParser::INT_LIT:
            case idkParser::STR_LIT:
            case idkParser::CHAR_LIT:
            case idkParser::IDENT: {
                _localctx       = _tracker.createInstance<AtomExprContext> (_localctx);
                _ctx            = _localctx;
                previousContext = _localctx;
                setState (348);
                primaryExpr ();
                break;
            }

            default:
                throw NoViableAltException (this);
        }
        _ctx->stop = _input->LT (-1);
        setState (397);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 39, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                if (!_parseListeners.empty ()) triggerExitRuleEvent ();
                previousContext = _localctx;
                setState (395);
                _errHandler->sync (this);
                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 38, _ctx)) {
                    case 1: {
                        auto newContext = _tracker.createInstance<MulDivModExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (351);

                        if (!(precpred (_ctx, 10))) throw FailedPredicateException (this, "precpred(_ctx, 10)");
                        setState (352);
                        _la = _input->LA (1);
                        if (!(((((_la - 70) & ~0x3fULL) == 0) && ((1ULL << (_la - 70)) & 7) != 0))) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (353);
                        expr (11);
                        break;
                    }

                    case 2: {
                        auto newContext = _tracker.createInstance<AddSubExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (354);

                        if (!(precpred (_ctx, 9))) throw FailedPredicateException (this, "precpred(_ctx, 9)");
                        setState (355);
                        _la = _input->LA (1);
                        if (!(_la == idkParser::PLUS

                              || _la == idkParser::MINUS)) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (356);
                        expr (10);
                        break;
                    }

                    case 3: {
                        auto newContext = _tracker.createInstance<ShiftExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (357);

                        if (!(precpred (_ctx, 8))) throw FailedPredicateException (this, "precpred(_ctx, 8)");
                        setState (358);
                        _la = _input->LA (1);
                        if (!(_la == idkParser::SHL

                              || _la == idkParser::SHR)) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (359);
                        expr (9);
                        break;
                    }

                    case 4: {
                        auto newContext = _tracker.createInstance<BitAndExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (360);

                        if (!(precpred (_ctx, 7))) throw FailedPredicateException (this, "precpred(_ctx, 7)");
                        setState (361);
                        match (idkParser::AMP);
                        setState (362);
                        expr (8);
                        break;
                    }

                    case 5: {
                        auto newContext = _tracker.createInstance<BitXorExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (363);

                        if (!(precpred (_ctx, 6))) throw FailedPredicateException (this, "precpred(_ctx, 6)");
                        setState (364);
                        match (idkParser::CARET);
                        setState (365);
                        expr (7);
                        break;
                    }

                    case 6: {
                        auto newContext = _tracker.createInstance<BitOrExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (366);

                        if (!(precpred (_ctx, 5))) throw FailedPredicateException (this, "precpred(_ctx, 5)");
                        setState (367);
                        match (idkParser::PIPE);
                        setState (368);
                        expr (6);
                        break;
                    }

                    case 7: {
                        auto newContext = _tracker.createInstance<CompareExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (369);

                        if (!(precpred (_ctx, 4))) throw FailedPredicateException (this, "precpred(_ctx, 4)");
                        setState (370);
                        _la = _input->LA (1);
                        if (!(((((_la - 51) & ~0x3fULL) == 0) && ((1ULL << (_la - 51)) & 402653199) != 0))) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (371);
                        expr (5);
                        break;
                    }

                    case 8: {
                        auto newContext = _tracker.createInstance<LogicAndExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (372);

                        if (!(precpred (_ctx, 3))) throw FailedPredicateException (this, "precpred(_ctx, 3)");
                        setState (373);
                        match (idkParser::AND_AND);
                        setState (374);
                        expr (4);
                        break;
                    }

                    case 9: {
                        auto newContext = _tracker.createInstance<LogicOrExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (375);

                        if (!(precpred (_ctx, 2))) throw FailedPredicateException (this, "precpred(_ctx, 2)");
                        setState (376);
                        match (idkParser::OR_OR);
                        setState (377);
                        expr (3);
                        break;
                    }

                    case 10: {
                        auto newContext = _tracker.createInstance<CallExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (378);

                        if (!(precpred (_ctx, 15))) throw FailedPredicateException (this, "precpred(_ctx, 15)");
                        setState (379);
                        match (idkParser::LPAREN);
                        setState (381);
                        _errHandler->sync (this);

                        _la = _input->LA (1);
                        if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 2449958197296889856) != 0) ||
                            ((((_la - 66) & ~0x3fULL) == 0) && ((1ULL << (_la - 66)) & 511129) != 0)) {
                            setState (380);
                            argList ();
                        }
                        setState (383);
                        match (idkParser::RPAREN);
                        break;
                    }

                    case 11: {
                        auto newContext = _tracker.createInstance<IndexExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (384);

                        if (!(precpred (_ctx, 14))) throw FailedPredicateException (this, "precpred(_ctx, 14)");
                        setState (385);
                        match (idkParser::LBRACK);
                        setState (386);
                        expr (0);
                        setState (387);
                        match (idkParser::RBRACK);
                        break;
                    }

                    case 12: {
                        auto newContext = _tracker.createInstance<FieldAccessExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (389);

                        if (!(precpred (_ctx, 13))) throw FailedPredicateException (this, "precpred(_ctx, 13)");
                        setState (390);
                        match (idkParser::DOT);
                        setState (391);
                        match (idkParser::IDENT);
                        break;
                    }

                    case 13: {
                        auto newContext = _tracker.createInstance<CastExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (392);

                        if (!(precpred (_ctx, 12))) throw FailedPredicateException (this, "precpred(_ctx, 12)");
                        setState (393);
                        match (idkParser::AS);
                        setState (394);
                        type ();
                        break;
                    }

                    default:
                        break;
                }
            }
            setState (399);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 39, _ctx);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }
    return _localctx;
}

//----------------- PrimaryExprContext ------------------------------------------------------------------

idkParser::PrimaryExprContext::PrimaryExprContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}


size_t idkParser::PrimaryExprContext::getRuleIndex () const { return idkParser::RulePrimaryExpr; }

void idkParser::PrimaryExprContext::copyFrom (PrimaryExprContext *ctx) { ParserRuleContext::copyFrom (ctx); }

//----------------- IdentExprContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::IdentExprContext::IDENT () { return getToken (idkParser::IDENT, 0); }

idkParser::GenericArgsContext *idkParser::IdentExprContext::genericArgs () {
    return getRuleContext<idkParser::GenericArgsContext> (0);
}

idkParser::IdentExprContext::IdentExprContext (PrimaryExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::IdentExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitIdentExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- LiteralExprContext ------------------------------------------------------------------

idkParser::LiteralContext *idkParser::LiteralExprContext::literal () {
    return getRuleContext<idkParser::LiteralContext> (0);
}

idkParser::LiteralExprContext::LiteralExprContext (PrimaryExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::LiteralExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitLiteralExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- ParenExprContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::ParenExprContext::LPAREN () { return getToken (idkParser::LPAREN, 0); }

idkParser::ExprContext *idkParser::ParenExprContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::ParenExprContext::RPAREN () { return getToken (idkParser::RPAREN, 0); }

idkParser::ParenExprContext::ParenExprContext (PrimaryExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::ParenExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitParenExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- StructLitExprContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::StructLitExprContext::DOT () { return getToken (idkParser::DOT, 0); }

tree::TerminalNode *idkParser::StructLitExprContext::LBRACE () { return getToken (idkParser::LBRACE, 0); }

tree::TerminalNode *idkParser::StructLitExprContext::RBRACE () { return getToken (idkParser::RBRACE, 0); }

tree::TerminalNode *idkParser::StructLitExprContext::IDENT () { return getToken (idkParser::IDENT, 0); }

idkParser::FieldInitListContext *idkParser::StructLitExprContext::fieldInitList () {
    return getRuleContext<idkParser::FieldInitListContext> (0);
}

idkParser::GenericArgsContext *idkParser::StructLitExprContext::genericArgs () {
    return getRuleContext<idkParser::GenericArgsContext> (0);
}

idkParser::StructLitExprContext::StructLitExprContext (PrimaryExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::StructLitExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitStructLitExpr (this);
    else
        return visitor->visitChildren (this);
}
//----------------- ArrayLitExprContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::ArrayLitExprContext::LBRACK () { return getToken (idkParser::LBRACK, 0); }

tree::TerminalNode *idkParser::ArrayLitExprContext::RBRACK () { return getToken (idkParser::RBRACK, 0); }

idkParser::ArgListContext *idkParser::ArrayLitExprContext::argList () {
    return getRuleContext<idkParser::ArgListContext> (0);
}

idkParser::ArrayLitExprContext::ArrayLitExprContext (PrimaryExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::ArrayLitExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitArrayLitExpr (this);
    else
        return visitor->visitChildren (this);
}
idkParser::PrimaryExprContext *idkParser::primaryExpr () {
    PrimaryExprContext *_localctx = _tracker.createInstance<PrimaryExprContext> (_ctx, getState ());
    enterRule (_localctx, 60, idkParser::RulePrimaryExpr);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (426);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::LPAREN: {
                _localctx = _tracker.createInstance<idkParser::ParenExprContext> (_localctx);
                enterOuterAlt (_localctx, 1);
                setState (400);
                match (idkParser::LPAREN);
                setState (401);
                expr (0);
                setState (402);
                match (idkParser::RPAREN);
                break;
            }

            case idkParser::DOT: {
                _localctx = _tracker.createInstance<idkParser::StructLitExprContext> (_localctx);
                enterOuterAlt (_localctx, 2);
                setState (404);
                match (idkParser::DOT);
                setState (409);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::IDENT) {
                    setState (405);
                    match (idkParser::IDENT);
                    setState (407);
                    _errHandler->sync (this);

                    _la = _input->LA (1);
                    if (_la == idkParser::LBRACK) {
                        setState (406);
                        genericArgs ();
                    }
                }
                setState (411);
                match (idkParser::LBRACE);
                setState (413);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::IDENT) {
                    setState (412);
                    fieldInitList ();
                }
                setState (415);
                match (idkParser::RBRACE);
                break;
            }

            case idkParser::LBRACK: {
                _localctx = _tracker.createInstance<idkParser::ArrayLitExprContext> (_localctx);
                enterOuterAlt (_localctx, 3);
                setState (416);
                match (idkParser::LBRACK);
                setState (418);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 2449958197296889856) != 0) ||
                    ((((_la - 66) & ~0x3fULL) == 0) && ((1ULL << (_la - 66)) & 511129) != 0)) {
                    setState (417);
                    argList ();
                }
                setState (420);
                match (idkParser::RBRACK);
                break;
            }

            case idkParser::TRUE:
            case idkParser::FALSE:
            case idkParser::NULL_:
            case idkParser::FLOAT_LIT:
            case idkParser::INT_LIT:
            case idkParser::STR_LIT:
            case idkParser::CHAR_LIT: {
                _localctx = _tracker.createInstance<idkParser::LiteralExprContext> (_localctx);
                enterOuterAlt (_localctx, 4);
                setState (421);
                literal ();
                break;
            }

            case idkParser::IDENT: {
                _localctx = _tracker.createInstance<idkParser::IdentExprContext> (_localctx);
                enterOuterAlt (_localctx, 5);
                setState (422);
                match (idkParser::IDENT);
                setState (424);
                _errHandler->sync (this);

                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 44, _ctx)) {
                    case 1: {
                        setState (423);
                        genericArgs ();
                        break;
                    }

                    default:
                        break;
                }
                break;
            }

            default:
                throw NoViableAltException (this);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- ArgListContext ------------------------------------------------------------------

idkParser::ArgListContext::ArgListContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

std::vector<idkParser::ExprContext *> idkParser::ArgListContext::expr () {
    return getRuleContexts<idkParser::ExprContext> ();
}

idkParser::ExprContext *idkParser::ArgListContext::expr (size_t i) {
    return getRuleContext<idkParser::ExprContext> (i);
}

std::vector<tree::TerminalNode *> idkParser::ArgListContext::COMMA () { return getTokens (idkParser::COMMA); }

tree::TerminalNode *idkParser::ArgListContext::COMMA (size_t i) { return getToken (idkParser::COMMA, i); }


size_t idkParser::ArgListContext::getRuleIndex () const { return idkParser::RuleArgList; }


std::any idkParser::ArgListContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitArgList (this);
    else
        return visitor->visitChildren (this);
}

idkParser::ArgListContext *idkParser::argList () {
    ArgListContext *_localctx = _tracker.createInstance<ArgListContext> (_ctx, getState ());
    enterRule (_localctx, 62, idkParser::RuleArgList);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        size_t alt;
        enterOuterAlt (_localctx, 1);
        setState (428);
        expr (0);
        setState (433);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 46, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (429);
                match (idkParser::COMMA);
                setState (430);
                expr (0);
            }
            setState (435);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 46, _ctx);
        }
        setState (437);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (436);
            match (idkParser::COMMA);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- FieldInitListContext ------------------------------------------------------------------

idkParser::FieldInitListContext::FieldInitListContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

std::vector<idkParser::FieldInitContext *> idkParser::FieldInitListContext::fieldInit () {
    return getRuleContexts<idkParser::FieldInitContext> ();
}

idkParser::FieldInitContext *idkParser::FieldInitListContext::fieldInit (size_t i) {
    return getRuleContext<idkParser::FieldInitContext> (i);
}

std::vector<tree::TerminalNode *> idkParser::FieldInitListContext::COMMA () { return getTokens (idkParser::COMMA); }

tree::TerminalNode *idkParser::FieldInitListContext::COMMA (size_t i) { return getToken (idkParser::COMMA, i); }


size_t idkParser::FieldInitListContext::getRuleIndex () const { return idkParser::RuleFieldInitList; }


std::any idkParser::FieldInitListContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFieldInitList (this);
    else
        return visitor->visitChildren (this);
}

idkParser::FieldInitListContext *idkParser::fieldInitList () {
    FieldInitListContext *_localctx = _tracker.createInstance<FieldInitListContext> (_ctx, getState ());
    enterRule (_localctx, 64, idkParser::RuleFieldInitList);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        size_t alt;
        enterOuterAlt (_localctx, 1);
        setState (439);
        fieldInit ();
        setState (444);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 48, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (440);
                match (idkParser::COMMA);
                setState (441);
                fieldInit ();
            }
            setState (446);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 48, _ctx);
        }
        setState (448);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (447);
            match (idkParser::COMMA);
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- FieldInitContext ------------------------------------------------------------------

idkParser::FieldInitContext::FieldInitContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::FieldInitContext::IDENT () { return getToken (idkParser::IDENT, 0); }

tree::TerminalNode *idkParser::FieldInitContext::COLON () { return getToken (idkParser::COLON, 0); }

idkParser::ExprContext *idkParser::FieldInitContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }


size_t idkParser::FieldInitContext::getRuleIndex () const { return idkParser::RuleFieldInit; }


std::any idkParser::FieldInitContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFieldInit (this);
    else
        return visitor->visitChildren (this);
}

idkParser::FieldInitContext *idkParser::fieldInit () {
    FieldInitContext *_localctx = _tracker.createInstance<FieldInitContext> (_ctx, getState ());
    enterRule (_localctx, 66, idkParser::RuleFieldInit);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (450);
        match (idkParser::IDENT);
        setState (451);
        match (idkParser::COLON);
        setState (452);
        expr (0);
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- LiteralContext ------------------------------------------------------------------

idkParser::LiteralContext::LiteralContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::LiteralContext::INT_LIT () { return getToken (idkParser::INT_LIT, 0); }

tree::TerminalNode *idkParser::LiteralContext::FLOAT_LIT () { return getToken (idkParser::FLOAT_LIT, 0); }

tree::TerminalNode *idkParser::LiteralContext::STR_LIT () { return getToken (idkParser::STR_LIT, 0); }

tree::TerminalNode *idkParser::LiteralContext::CHAR_LIT () { return getToken (idkParser::CHAR_LIT, 0); }

tree::TerminalNode *idkParser::LiteralContext::TRUE () { return getToken (idkParser::TRUE, 0); }

tree::TerminalNode *idkParser::LiteralContext::FALSE () { return getToken (idkParser::FALSE, 0); }

tree::TerminalNode *idkParser::LiteralContext::NULL_ () { return getToken (idkParser::NULL_, 0); }


size_t idkParser::LiteralContext::getRuleIndex () const { return idkParser::RuleLiteral; }


std::any idkParser::LiteralContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitLiteral (this);
    else
        return visitor->visitChildren (this);
}

idkParser::LiteralContext *idkParser::literal () {
    LiteralContext *_localctx = _tracker.createInstance<LiteralContext> (_ctx, getState ());
    enterRule (_localctx, 68, idkParser::RuleLiteral);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (454);
        _la = _input->LA (1);
        if (!(((((_la - 20) & ~0x3fULL) == 0) && ((1ULL << (_la - 20)) & -1152921504606846969) != 0))) {
            _errHandler->recoverInline (this);
        } else {
            _errHandler->reportMatch (this);
            consume ();
        }
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

bool idkParser::sempred (RuleContext *context, size_t ruleIndex, size_t predicateIndex) {
    switch (ruleIndex) {
        case 29:
            return exprSempred (antlrcpp::downCast<ExprContext *> (context), predicateIndex);

        default:
            break;
    }
    return true;
}

bool idkParser::exprSempred (ExprContext *_localctx, size_t predicateIndex) {
    switch (predicateIndex) {
        case 0:
            return precpred (_ctx, 10);
        case 1:
            return precpred (_ctx, 9);
        case 2:
            return precpred (_ctx, 8);
        case 3:
            return precpred (_ctx, 7);
        case 4:
            return precpred (_ctx, 6);
        case 5:
            return precpred (_ctx, 5);
        case 6:
            return precpred (_ctx, 4);
        case 7:
            return precpred (_ctx, 3);
        case 8:
            return precpred (_ctx, 2);
        case 9:
            return precpred (_ctx, 15);
        case 10:
            return precpred (_ctx, 14);
        case 11:
            return precpred (_ctx, 13);
        case 12:
            return precpred (_ctx, 12);

        default:
            break;
    }
    return true;
}

void idkParser::initialize () {
#if ANTLR4_USE_THREAD_LOCAL_CACHE
    idkParserInitialize ();
#else
    ::antlr4::internal::call_once (idkParserOnceFlag, idkParserInitialize);
#endif
}
