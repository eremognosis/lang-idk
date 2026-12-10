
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
                std::vector<std::string>{
                        "program",     "topItem",     "externBlock", "fnDecl",        "fnQual",      "fnSig",
                        "paramList",   "param",       "structDecl",  "structMember",  "fieldDecl",   "enumDecl",
                        "enumVariant", "typeAlias",   "constDecl",   "genericParams", "genericArgs", "type",
                        "typeList",    "primType",    "block",       "stmt",          "varStmt",     "returnStmt",
                        "ifStmt",      "whileStmt",   "forStmt",     "deferStmt",     "exprStmt",    "assignOp",
                        "expr",        "primaryExpr", "argList",     "fieldInitList", "fieldInit",   "literal"},
                std::vector<std::string>{
                        "",        "'pub'",   "'extern'",   "'fn'",    "'struct'", "'enum'",   "'type'",   "'const'",
                        "'let'",   "'var'",   "'return'",   "'if'",    "'else'",   "'while'",  "'for'",    "'in'",
                        "'defer'", "'break'", "'continue'", "'as'",    "'sizeof'", "'static'", "'inline'", "'true'",
                        "'false'", "'null'",  "'i8'",       "'i16'",   "'i32'",    "'i64'",    "'isize'",  "'u8'",
                        "'u16'",   "'u32'",   "'u64'",      "'usize'", "'f32'",    "'f64'",    "'bool'",   "'void'",
                        "'->'",    "'..'",    "'<<='",      "'>>='",   "'+='",     "'-='",     "'*='",     "'/='",
                        "'%='",    "'&='",    "'|='",       "'^='",    "'<<'",     "'>>'",     "'=='",     "'!='",
                        "'<='",    "'>='",    "'&&'",       "'||'",    "'('",      "')'",      "'{'",      "'}'",
                        "'['",     "']'",     "';'",        "':'",     "','",      "'.'",      "'='",      "'+'",
                        "'-'",     "'*'",     "'/'",        "'%'",     "'&'",      "'|'",      "'^'",      "'~'",
                        "'!'",     "'<'",     "'>'"},
                std::vector<std::string>{"",         "PUB",     "EXTERN",   "FN",       "STRUCT",       "ENUM",
                                         "TYPE",     "CONST",   "LET",      "VAR",      "RETURN",       "IF",
                                         "ELSE",     "WHILE",   "FOR",      "IN",       "DEFER",        "BREAK",
                                         "CONTINUE", "AS",      "SIZEOF",   "STATIC",   "INLINE",       "TRUE",
                                         "FALSE",    "NULL",    "I8",       "I16",      "I32",          "I64",
                                         "ISIZE",    "U8",      "U16",      "U32",      "U64",          "USIZE",
                                         "F32",      "F64",     "BOOL",     "VOID",     "ARROW",        "DOTDOT",
                                         "SHL_EQ",   "SHR_EQ",  "PLUS_EQ",  "MINUS_EQ", "STAR_EQ",      "SLASH_EQ",
                                         "MOD_EQ",   "AND_EQ",  "OR_EQ",    "XOR_EQ",   "SHL",          "SHR",
                                         "EQ",       "NEQ",     "LTE",      "GTE",      "AND_AND",      "OR_OR",
                                         "LPAREN",   "RPAREN",  "LBRACE",   "RBRACE",   "LBRACK",       "RBRACK",
                                         "SEMI",     "COLON",   "COMMA",    "DOT",      "ASSIGN",       "PLUS",
                                         "MINUS",    "STAR",    "SLASH",    "MOD",      "AMP",          "PIPE",
                                         "CARET",    "TILDE",   "BANG",     "LT",       "GT",           "FLOAT_LIT",
                                         "INT_LIT",  "STR_LIT", "CHAR_LIT", "IDENT",    "LINE_COMMENT", "BLOCK_COMMENT",
                                         "WS"});
        static const int32_t serializedATNSegment[] = {
                4,   1,   90,  480, 2,   0,   7,   0,   2,   1,   7,   1,   2,   2,   7,   2,   2,   3,   7,   3,   2,
                4,   7,   4,   2,   5,   7,   5,   2,   6,   7,   6,   2,   7,   7,   7,   2,   8,   7,   8,   2,   9,
                7,   9,   2,   10,  7,   10,  2,   11,  7,   11,  2,   12,  7,   12,  2,   13,  7,   13,  2,   14,  7,
                14,  2,   15,  7,   15,  2,   16,  7,   16,  2,   17,  7,   17,  2,   18,  7,   18,  2,   19,  7,   19,
                2,   20,  7,   20,  2,   21,  7,   21,  2,   22,  7,   22,  2,   23,  7,   23,  2,   24,  7,   24,  2,
                25,  7,   25,  2,   26,  7,   26,  2,   27,  7,   27,  2,   28,  7,   28,  2,   29,  7,   29,  2,   30,
                7,   30,  2,   31,  7,   31,  2,   32,  7,   32,  2,   33,  7,   33,  2,   34,  7,   34,  2,   35,  7,
                35,  1,   0,   5,   0,   74,  8,   0,   10,  0,   12,  0,   77,  9,   0,   1,   0,   1,   0,   1,   1,
                3,   1,   82,  8,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   1,   3,   1,   89,  8,   1,   1,
                1,   3,   1,   92,  8,   1,   1,   2,   1,   2,   1,   2,   1,   2,   1,   2,   1,   2,   5,   2,   100,
                8,   2,   10,  2,   12,  2,   103, 9,   2,   1,   2,   1,   2,   1,   3,   5,   3,   108, 8,   3,   10,
                3,   12,  3,   111, 9,   3,   1,   3,   1,   3,   1,   3,   1,   4,   1,   4,   1,   5,   1,   5,   1,
                5,   3,   5,   121, 8,   5,   1,   5,   1,   5,   3,   5,   125, 8,   5,   1,   5,   1,   5,   1,   5,
                3,   5,   130, 8,   5,   1,   6,   1,   6,   1,   6,   5,   6,   135, 8,   6,   10,  6,   12,  6,   138,
                9,   6,   1,   6,   3,   6,   141, 8,   6,   1,   7,   1,   7,   1,   7,   1,   7,   1,   8,   1,   8,
                1,   8,   3,   8,   150, 8,   8,   1,   8,   1,   8,   5,   8,   154, 8,   8,   10,  8,   12,  8,   157,
                9,   8,   1,   8,   1,   8,   1,   9,   1,   9,   3,   9,   163, 8,   9,   1,   9,   3,   9,   166, 8,
                9,   1,   10,  1,   10,  1,   10,  1,   10,  1,   10,  1,   11,  1,   11,  1,   11,  1,   11,  3,   11,
                177, 8,   11,  1,   11,  1,   11,  5,   11,  181, 8,   11,  10,  11,  12,  11,  184, 9,   11,  1,   11,
                1,   11,  1,   12,  1,   12,  1,   12,  3,   12,  191, 8,   12,  1,   12,  1,   12,  1,   13,  1,   13,
                1,   13,  3,   13,  198, 8,   13,  1,   13,  1,   13,  1,   13,  1,   13,  1,   14,  1,   14,  1,   14,
                1,   14,  1,   14,  1,   14,  1,   14,  1,   14,  1,   15,  1,   15,  1,   15,  1,   15,  5,   15,  216,
                8,   15,  10,  15,  12,  15,  219, 9,   15,  1,   15,  3,   15,  222, 8,   15,  1,   15,  1,   15,  1,
                16,  1,   16,  1,   16,  1,   16,  5,   16,  230, 8,   16,  10,  16,  12,  16,  233, 9,   16,  1,   16,
                3,   16,  236, 8,   16,  1,   16,  1,   16,  1,   17,  1,   17,  3,   17,  242, 8,   17,  1,   17,  1,
                17,  1,   17,  1,   17,  1,   17,  1,   17,  1,   17,  1,   17,  1,   17,  1,   17,  1,   17,  1,   17,
                3,   17,  256, 8,   17,  1,   17,  1,   17,  1,   17,  3,   17,  261, 8,   17,  1,   17,  1,   17,  1,
                17,  3,   17,  266, 8,   17,  3,   17,  268, 8,   17,  1,   18,  1,   18,  1,   18,  5,   18,  273, 8,
                18,  10,  18,  12,  18,  276, 9,   18,  1,   19,  1,   19,  1,   20,  1,   20,  5,   20,  282, 8,   20,
                10,  20,  12,  20,  285, 9,   20,  1,   20,  1,   20,  1,   21,  1,   21,  1,   21,  1,   21,  1,   21,
                1,   21,  1,   21,  1,   21,  1,   21,  1,   21,  1,   21,  1,   21,  3,   21,  301, 8,   21,  1,   22,
                3,   22,  304, 8,   22,  1,   22,  1,   22,  1,   22,  1,   22,  3,   22,  310, 8,   22,  1,   22,  1,
                22,  1,   22,  1,   22,  1,   23,  1,   23,  3,   23,  318, 8,   23,  1,   23,  1,   23,  1,   24,  1,
                24,  1,   24,  1,   24,  1,   24,  1,   24,  3,   24,  328, 8,   24,  3,   24,  330, 8,   24,  1,   25,
                1,   25,  1,   25,  1,   25,  1,   26,  1,   26,  1,   26,  1,   26,  1,   26,  1,   26,  1,   26,  1,
                26,  1,   27,  1,   27,  1,   27,  3,   27,  347, 8,   27,  1,   28,  1,   28,  1,   28,  1,   28,  3,
                28,  353, 8,   28,  1,   28,  1,   28,  1,   29,  1,   29,  1,   30,  1,   30,  1,   30,  1,   30,  3,
                30,  363, 8,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,
                30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,
                1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,
                30,  3,   30,  395, 8,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,   30,  1,
                30,  1,   30,  1,   30,  1,   30,  1,   30,  5,   30,  409, 8,   30,  10,  30,  12,  30,  412, 9,   30,
                1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  1,
                31,  1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  1,   31,  3,   31,  431, 8,   31,  3,   31,  433,
                8,   31,  1,   31,  1,   31,  3,   31,  437, 8,   31,  1,   31,  1,   31,  1,   31,  3,   31,  442, 8,
                31,  1,   31,  1,   31,  1,   31,  1,   31,  3,   31,  448, 8,   31,  3,   31,  450, 8,   31,  1,   32,
                1,   32,  1,   32,  5,   32,  455, 8,   32,  10,  32,  12,  32,  458, 9,   32,  1,   32,  3,   32,  461,
                8,   32,  1,   33,  1,   33,  1,   33,  5,   33,  466, 8,   33,  10,  33,  12,  33,  469, 9,   33,  1,
                33,  3,   33,  472, 8,   33,  1,   34,  1,   34,  1,   34,  1,   34,  1,   35,  1,   35,  1,   35,  0,
                1,   60,  36,  0,   2,   4,   6,   8,   10,  12,  14,  16,  18,  20,  22,  24,  26,  28,  30,  32,  34,
                36,  38,  40,  42,  44,  46,  48,  50,  52,  54,  56,  58,  60,  62,  64,  66,  68,  70,  0,   10,  1,
                0,   21,  22,  1,   0,   26,  39,  1,   0,   8,   9,   2,   0,   42,  51,  70,  70,  3,   0,   72,  73,
                76,  76,  79,  80,  1,   0,   73,  75,  1,   0,   71,  72,  1,   0,   52,  53,  2,   0,   54,  57,  81,
                82,  2,   0,   23,  25,  83,  86,  526, 0,   75,  1,   0,   0,   0,   2,   91,  1,   0,   0,   0,   4,
                93,  1,   0,   0,   0,   6,   109, 1,   0,   0,   0,   8,   115, 1,   0,   0,   0,   10,  117, 1,   0,
                0,   0,   12,  131, 1,   0,   0,   0,   14,  142, 1,   0,   0,   0,   16,  146, 1,   0,   0,   0,   18,
                165, 1,   0,   0,   0,   20,  167, 1,   0,   0,   0,   22,  172, 1,   0,   0,   0,   24,  187, 1,   0,
                0,   0,   26,  194, 1,   0,   0,   0,   28,  203, 1,   0,   0,   0,   30,  211, 1,   0,   0,   0,   32,
                225, 1,   0,   0,   0,   34,  267, 1,   0,   0,   0,   36,  269, 1,   0,   0,   0,   38,  277, 1,   0,
                0,   0,   40,  279, 1,   0,   0,   0,   42,  300, 1,   0,   0,   0,   44,  303, 1,   0,   0,   0,   46,
                315, 1,   0,   0,   0,   48,  321, 1,   0,   0,   0,   50,  331, 1,   0,   0,   0,   52,  335, 1,   0,
                0,   0,   54,  343, 1,   0,   0,   0,   56,  348, 1,   0,   0,   0,   58,  356, 1,   0,   0,   0,   60,
                362, 1,   0,   0,   0,   62,  449, 1,   0,   0,   0,   64,  451, 1,   0,   0,   0,   66,  462, 1,   0,
                0,   0,   68,  473, 1,   0,   0,   0,   70,  477, 1,   0,   0,   0,   72,  74,  3,   2,   1,   0,   73,
                72,  1,   0,   0,   0,   74,  77,  1,   0,   0,   0,   75,  73,  1,   0,   0,   0,   75,  76,  1,   0,
                0,   0,   76,  78,  1,   0,   0,   0,   77,  75,  1,   0,   0,   0,   78,  79,  5,   0,   0,   1,   79,
                1,   1,   0,   0,   0,   80,  82,  5,   1,   0,   0,   81,  80,  1,   0,   0,   0,   81,  82,  1,   0,
                0,   0,   82,  88,  1,   0,   0,   0,   83,  89,  3,   6,   3,   0,   84,  89,  3,   16,  8,   0,   85,
                89,  3,   22,  11,  0,   86,  89,  3,   28,  14,  0,   87,  89,  3,   26,  13,  0,   88,  83,  1,   0,
                0,   0,   88,  84,  1,   0,   0,   0,   88,  85,  1,   0,   0,   0,   88,  86,  1,   0,   0,   0,   88,
                87,  1,   0,   0,   0,   89,  92,  1,   0,   0,   0,   90,  92,  3,   4,   2,   0,   91,  81,  1,   0,
                0,   0,   91,  90,  1,   0,   0,   0,   92,  3,   1,   0,   0,   0,   93,  94,  5,   2,   0,   0,   94,
                95,  5,   85,  0,   0,   95,  101, 5,   62,  0,   0,   96,  97,  3,   10,  5,   0,   97,  98,  5,   66,
                0,   0,   98,  100, 1,   0,   0,   0,   99,  96,  1,   0,   0,   0,   100, 103, 1,   0,   0,   0,   101,
                99,  1,   0,   0,   0,   101, 102, 1,   0,   0,   0,   102, 104, 1,   0,   0,   0,   103, 101, 1,   0,
                0,   0,   104, 105, 5,   63,  0,   0,   105, 5,   1,   0,   0,   0,   106, 108, 3,   8,   4,   0,   107,
                106, 1,   0,   0,   0,   108, 111, 1,   0,   0,   0,   109, 107, 1,   0,   0,   0,   109, 110, 1,   0,
                0,   0,   110, 112, 1,   0,   0,   0,   111, 109, 1,   0,   0,   0,   112, 113, 3,   10,  5,   0,   113,
                114, 3,   40,  20,  0,   114, 7,   1,   0,   0,   0,   115, 116, 7,   0,   0,   0,   116, 9,   1,   0,
                0,   0,   117, 118, 5,   3,   0,   0,   118, 120, 5,   87,  0,   0,   119, 121, 3,   30,  15,  0,   120,
                119, 1,   0,   0,   0,   120, 121, 1,   0,   0,   0,   121, 122, 1,   0,   0,   0,   122, 124, 5,   60,
                0,   0,   123, 125, 3,   12,  6,   0,   124, 123, 1,   0,   0,   0,   124, 125, 1,   0,   0,   0,   125,
                126, 1,   0,   0,   0,   126, 129, 5,   61,  0,   0,   127, 128, 5,   40,  0,   0,   128, 130, 3,   34,
                17,  0,   129, 127, 1,   0,   0,   0,   129, 130, 1,   0,   0,   0,   130, 11,  1,   0,   0,   0,   131,
                136, 3,   14,  7,   0,   132, 133, 5,   68,  0,   0,   133, 135, 3,   14,  7,   0,   134, 132, 1,   0,
                0,   0,   135, 138, 1,   0,   0,   0,   136, 134, 1,   0,   0,   0,   136, 137, 1,   0,   0,   0,   137,
                140, 1,   0,   0,   0,   138, 136, 1,   0,   0,   0,   139, 141, 5,   68,  0,   0,   140, 139, 1,   0,
                0,   0,   140, 141, 1,   0,   0,   0,   141, 13,  1,   0,   0,   0,   142, 143, 5,   87,  0,   0,   143,
                144, 5,   67,  0,   0,   144, 145, 3,   34,  17,  0,   145, 15,  1,   0,   0,   0,   146, 147, 5,   4,
                0,   0,   147, 149, 5,   87,  0,   0,   148, 150, 3,   30,  15,  0,   149, 148, 1,   0,   0,   0,   149,
                150, 1,   0,   0,   0,   150, 151, 1,   0,   0,   0,   151, 155, 5,   62,  0,   0,   152, 154, 3,   18,
                9,   0,   153, 152, 1,   0,   0,   0,   154, 157, 1,   0,   0,   0,   155, 153, 1,   0,   0,   0,   155,
                156, 1,   0,   0,   0,   156, 158, 1,   0,   0,   0,   157, 155, 1,   0,   0,   0,   158, 159, 5,   63,
                0,   0,   159, 17,  1,   0,   0,   0,   160, 166, 3,   20,  10,  0,   161, 163, 5,   1,   0,   0,   162,
                161, 1,   0,   0,   0,   162, 163, 1,   0,   0,   0,   163, 164, 1,   0,   0,   0,   164, 166, 3,   6,
                3,   0,   165, 160, 1,   0,   0,   0,   165, 162, 1,   0,   0,   0,   166, 19,  1,   0,   0,   0,   167,
                168, 5,   87,  0,   0,   168, 169, 5,   67,  0,   0,   169, 170, 3,   34,  17,  0,   170, 171, 5,   68,
                0,   0,   171, 21,  1,   0,   0,   0,   172, 173, 5,   5,   0,   0,   173, 176, 5,   87,  0,   0,   174,
                175, 5,   67,  0,   0,   175, 177, 3,   38,  19,  0,   176, 174, 1,   0,   0,   0,   176, 177, 1,   0,
                0,   0,   177, 178, 1,   0,   0,   0,   178, 182, 5,   62,  0,   0,   179, 181, 3,   24,  12,  0,   180,
                179, 1,   0,   0,   0,   181, 184, 1,   0,   0,   0,   182, 180, 1,   0,   0,   0,   182, 183, 1,   0,
                0,   0,   183, 185, 1,   0,   0,   0,   184, 182, 1,   0,   0,   0,   185, 186, 5,   63,  0,   0,   186,
                23,  1,   0,   0,   0,   187, 190, 5,   87,  0,   0,   188, 189, 5,   70,  0,   0,   189, 191, 3,   60,
                30,  0,   190, 188, 1,   0,   0,   0,   190, 191, 1,   0,   0,   0,   191, 192, 1,   0,   0,   0,   192,
                193, 5,   68,  0,   0,   193, 25,  1,   0,   0,   0,   194, 195, 5,   6,   0,   0,   195, 197, 5,   87,
                0,   0,   196, 198, 3,   30,  15,  0,   197, 196, 1,   0,   0,   0,   197, 198, 1,   0,   0,   0,   198,
                199, 1,   0,   0,   0,   199, 200, 5,   70,  0,   0,   200, 201, 3,   34,  17,  0,   201, 202, 5,   66,
                0,   0,   202, 27,  1,   0,   0,   0,   203, 204, 5,   7,   0,   0,   204, 205, 5,   87,  0,   0,   205,
                206, 5,   67,  0,   0,   206, 207, 3,   34,  17,  0,   207, 208, 5,   70,  0,   0,   208, 209, 3,   60,
                30,  0,   209, 210, 5,   66,  0,   0,   210, 29,  1,   0,   0,   0,   211, 212, 5,   64,  0,   0,   212,
                217, 5,   87,  0,   0,   213, 214, 5,   68,  0,   0,   214, 216, 5,   87,  0,   0,   215, 213, 1,   0,
                0,   0,   216, 219, 1,   0,   0,   0,   217, 215, 1,   0,   0,   0,   217, 218, 1,   0,   0,   0,   218,
                221, 1,   0,   0,   0,   219, 217, 1,   0,   0,   0,   220, 222, 5,   68,  0,   0,   221, 220, 1,   0,
                0,   0,   221, 222, 1,   0,   0,   0,   222, 223, 1,   0,   0,   0,   223, 224, 5,   65,  0,   0,   224,
                31,  1,   0,   0,   0,   225, 226, 5,   64,  0,   0,   226, 231, 3,   34,  17,  0,   227, 228, 5,   68,
                0,   0,   228, 230, 3,   34,  17,  0,   229, 227, 1,   0,   0,   0,   230, 233, 1,   0,   0,   0,   231,
                229, 1,   0,   0,   0,   231, 232, 1,   0,   0,   0,   232, 235, 1,   0,   0,   0,   233, 231, 1,   0,
                0,   0,   234, 236, 5,   68,  0,   0,   235, 234, 1,   0,   0,   0,   235, 236, 1,   0,   0,   0,   236,
                237, 1,   0,   0,   0,   237, 238, 5,   65,  0,   0,   238, 33,  1,   0,   0,   0,   239, 241, 5,   73,
                0,   0,   240, 242, 5,   7,   0,   0,   241, 240, 1,   0,   0,   0,   241, 242, 1,   0,   0,   0,   242,
                243, 1,   0,   0,   0,   243, 268, 3,   34,  17,  0,   244, 245, 5,   64,  0,   0,   245, 246, 3,   60,
                30,  0,   246, 247, 5,   65,  0,   0,   247, 248, 3,   34,  17,  0,   248, 268, 1,   0,   0,   0,   249,
                250, 5,   64,  0,   0,   250, 251, 5,   65,  0,   0,   251, 268, 3,   34,  17,  0,   252, 253, 5,   3,
                0,   0,   253, 255, 5,   60,  0,   0,   254, 256, 3,   36,  18,  0,   255, 254, 1,   0,   0,   0,   255,
                256, 1,   0,   0,   0,   256, 257, 1,   0,   0,   0,   257, 260, 5,   61,  0,   0,   258, 259, 5,   40,
                0,   0,   259, 261, 3,   34,  17,  0,   260, 258, 1,   0,   0,   0,   260, 261, 1,   0,   0,   0,   261,
                268, 1,   0,   0,   0,   262, 268, 3,   38,  19,  0,   263, 265, 5,   87,  0,   0,   264, 266, 3,   32,
                16,  0,   265, 264, 1,   0,   0,   0,   265, 266, 1,   0,   0,   0,   266, 268, 1,   0,   0,   0,   267,
                239, 1,   0,   0,   0,   267, 244, 1,   0,   0,   0,   267, 249, 1,   0,   0,   0,   267, 252, 1,   0,
                0,   0,   267, 262, 1,   0,   0,   0,   267, 263, 1,   0,   0,   0,   268, 35,  1,   0,   0,   0,   269,
                274, 3,   34,  17,  0,   270, 271, 5,   68,  0,   0,   271, 273, 3,   34,  17,  0,   272, 270, 1,   0,
                0,   0,   273, 276, 1,   0,   0,   0,   274, 272, 1,   0,   0,   0,   274, 275, 1,   0,   0,   0,   275,
                37,  1,   0,   0,   0,   276, 274, 1,   0,   0,   0,   277, 278, 7,   1,   0,   0,   278, 39,  1,   0,
                0,   0,   279, 283, 5,   62,  0,   0,   280, 282, 3,   42,  21,  0,   281, 280, 1,   0,   0,   0,   282,
                285, 1,   0,   0,   0,   283, 281, 1,   0,   0,   0,   283, 284, 1,   0,   0,   0,   284, 286, 1,   0,
                0,   0,   285, 283, 1,   0,   0,   0,   286, 287, 5,   63,  0,   0,   287, 41,  1,   0,   0,   0,   288,
                301, 3,   44,  22,  0,   289, 301, 3,   46,  23,  0,   290, 301, 3,   48,  24,  0,   291, 301, 3,   50,
                25,  0,   292, 301, 3,   52,  26,  0,   293, 301, 3,   54,  27,  0,   294, 295, 5,   17,  0,   0,   295,
                301, 5,   66,  0,   0,   296, 297, 5,   18,  0,   0,   297, 301, 5,   66,  0,   0,   298, 301, 3,   40,
                20,  0,   299, 301, 3,   56,  28,  0,   300, 288, 1,   0,   0,   0,   300, 289, 1,   0,   0,   0,   300,
                290, 1,   0,   0,   0,   300, 291, 1,   0,   0,   0,   300, 292, 1,   0,   0,   0,   300, 293, 1,   0,
                0,   0,   300, 294, 1,   0,   0,   0,   300, 296, 1,   0,   0,   0,   300, 298, 1,   0,   0,   0,   300,
                299, 1,   0,   0,   0,   301, 43,  1,   0,   0,   0,   302, 304, 5,   21,  0,   0,   303, 302, 1,   0,
                0,   0,   303, 304, 1,   0,   0,   0,   304, 305, 1,   0,   0,   0,   305, 306, 7,   2,   0,   0,   306,
                309, 5,   87,  0,   0,   307, 308, 5,   67,  0,   0,   308, 310, 3,   34,  17,  0,   309, 307, 1,   0,
                0,   0,   309, 310, 1,   0,   0,   0,   310, 311, 1,   0,   0,   0,   311, 312, 5,   70,  0,   0,   312,
                313, 3,   60,  30,  0,   313, 314, 5,   66,  0,   0,   314, 45,  1,   0,   0,   0,   315, 317, 5,   10,
                0,   0,   316, 318, 3,   60,  30,  0,   317, 316, 1,   0,   0,   0,   317, 318, 1,   0,   0,   0,   318,
                319, 1,   0,   0,   0,   319, 320, 5,   66,  0,   0,   320, 47,  1,   0,   0,   0,   321, 322, 5,   11,
                0,   0,   322, 323, 3,   60,  30,  0,   323, 329, 3,   40,  20,  0,   324, 327, 5,   12,  0,   0,   325,
                328, 3,   48,  24,  0,   326, 328, 3,   40,  20,  0,   327, 325, 1,   0,   0,   0,   327, 326, 1,   0,
                0,   0,   328, 330, 1,   0,   0,   0,   329, 324, 1,   0,   0,   0,   329, 330, 1,   0,   0,   0,   330,
                49,  1,   0,   0,   0,   331, 332, 5,   13,  0,   0,   332, 333, 3,   60,  30,  0,   333, 334, 3,   40,
                20,  0,   334, 51,  1,   0,   0,   0,   335, 336, 5,   14,  0,   0,   336, 337, 5,   87,  0,   0,   337,
                338, 5,   15,  0,   0,   338, 339, 3,   60,  30,  0,   339, 340, 5,   41,  0,   0,   340, 341, 3,   60,
                30,  0,   341, 342, 3,   40,  20,  0,   342, 53,  1,   0,   0,   0,   343, 346, 5,   16,  0,   0,   344,
                347, 3,   42,  21,  0,   345, 347, 3,   40,  20,  0,   346, 344, 1,   0,   0,   0,   346, 345, 1,   0,
                0,   0,   347, 55,  1,   0,   0,   0,   348, 352, 3,   60,  30,  0,   349, 350, 3,   58,  29,  0,   350,
                351, 3,   60,  30,  0,   351, 353, 1,   0,   0,   0,   352, 349, 1,   0,   0,   0,   352, 353, 1,   0,
                0,   0,   353, 354, 1,   0,   0,   0,   354, 355, 5,   66,  0,   0,   355, 57,  1,   0,   0,   0,   356,
                357, 7,   3,   0,   0,   357, 59,  1,   0,   0,   0,   358, 359, 6,   30,  -1,  0,   359, 360, 7,   4,
                0,   0,   360, 363, 3,   60,  30,  11,  361, 363, 3,   62,  31,  0,   362, 358, 1,   0,   0,   0,   362,
                361, 1,   0,   0,   0,   363, 410, 1,   0,   0,   0,   364, 365, 10,  10,  0,   0,   365, 366, 7,   5,
                0,   0,   366, 409, 3,   60,  30,  11,  367, 368, 10,  9,   0,   0,   368, 369, 7,   6,   0,   0,   369,
                409, 3,   60,  30,  10,  370, 371, 10,  8,   0,   0,   371, 372, 7,   7,   0,   0,   372, 409, 3,   60,
                30,  9,   373, 374, 10,  7,   0,   0,   374, 375, 5,   76,  0,   0,   375, 409, 3,   60,  30,  8,   376,
                377, 10,  6,   0,   0,   377, 378, 5,   78,  0,   0,   378, 409, 3,   60,  30,  7,   379, 380, 10,  5,
                0,   0,   380, 381, 5,   77,  0,   0,   381, 409, 3,   60,  30,  6,   382, 383, 10,  4,   0,   0,   383,
                384, 7,   8,   0,   0,   384, 409, 3,   60,  30,  5,   385, 386, 10,  3,   0,   0,   386, 387, 5,   58,
                0,   0,   387, 409, 3,   60,  30,  4,   388, 389, 10,  2,   0,   0,   389, 390, 5,   59,  0,   0,   390,
                409, 3,   60,  30,  3,   391, 392, 10,  15,  0,   0,   392, 394, 5,   60,  0,   0,   393, 395, 3,   64,
                32,  0,   394, 393, 1,   0,   0,   0,   394, 395, 1,   0,   0,   0,   395, 396, 1,   0,   0,   0,   396,
                409, 5,   61,  0,   0,   397, 398, 10,  14,  0,   0,   398, 399, 5,   64,  0,   0,   399, 400, 3,   60,
                30,  0,   400, 401, 5,   65,  0,   0,   401, 409, 1,   0,   0,   0,   402, 403, 10,  13,  0,   0,   403,
                404, 5,   69,  0,   0,   404, 409, 5,   87,  0,   0,   405, 406, 10,  12,  0,   0,   406, 407, 5,   19,
                0,   0,   407, 409, 3,   34,  17,  0,   408, 364, 1,   0,   0,   0,   408, 367, 1,   0,   0,   0,   408,
                370, 1,   0,   0,   0,   408, 373, 1,   0,   0,   0,   408, 376, 1,   0,   0,   0,   408, 379, 1,   0,
                0,   0,   408, 382, 1,   0,   0,   0,   408, 385, 1,   0,   0,   0,   408, 388, 1,   0,   0,   0,   408,
                391, 1,   0,   0,   0,   408, 397, 1,   0,   0,   0,   408, 402, 1,   0,   0,   0,   408, 405, 1,   0,
                0,   0,   409, 412, 1,   0,   0,   0,   410, 408, 1,   0,   0,   0,   410, 411, 1,   0,   0,   0,   411,
                61,  1,   0,   0,   0,   412, 410, 1,   0,   0,   0,   413, 414, 5,   60,  0,   0,   414, 415, 3,   60,
                30,  0,   415, 416, 5,   61,  0,   0,   416, 450, 1,   0,   0,   0,   417, 418, 5,   20,  0,   0,   418,
                419, 5,   60,  0,   0,   419, 420, 3,   34,  17,  0,   420, 421, 5,   61,  0,   0,   421, 450, 1,   0,
                0,   0,   422, 423, 5,   20,  0,   0,   423, 424, 5,   60,  0,   0,   424, 425, 3,   60,  30,  0,   425,
                426, 5,   61,  0,   0,   426, 450, 1,   0,   0,   0,   427, 432, 5,   69,  0,   0,   428, 430, 5,   87,
                0,   0,   429, 431, 3,   32,  16,  0,   430, 429, 1,   0,   0,   0,   430, 431, 1,   0,   0,   0,   431,
                433, 1,   0,   0,   0,   432, 428, 1,   0,   0,   0,   432, 433, 1,   0,   0,   0,   433, 434, 1,   0,
                0,   0,   434, 436, 5,   62,  0,   0,   435, 437, 3,   66,  33,  0,   436, 435, 1,   0,   0,   0,   436,
                437, 1,   0,   0,   0,   437, 438, 1,   0,   0,   0,   438, 450, 5,   63,  0,   0,   439, 441, 5,   64,
                0,   0,   440, 442, 3,   64,  32,  0,   441, 440, 1,   0,   0,   0,   441, 442, 1,   0,   0,   0,   442,
                443, 1,   0,   0,   0,   443, 450, 5,   65,  0,   0,   444, 450, 3,   70,  35,  0,   445, 447, 5,   87,
                0,   0,   446, 448, 3,   32,  16,  0,   447, 446, 1,   0,   0,   0,   447, 448, 1,   0,   0,   0,   448,
                450, 1,   0,   0,   0,   449, 413, 1,   0,   0,   0,   449, 417, 1,   0,   0,   0,   449, 422, 1,   0,
                0,   0,   449, 427, 1,   0,   0,   0,   449, 439, 1,   0,   0,   0,   449, 444, 1,   0,   0,   0,   449,
                445, 1,   0,   0,   0,   450, 63,  1,   0,   0,   0,   451, 456, 3,   60,  30,  0,   452, 453, 5,   68,
                0,   0,   453, 455, 3,   60,  30,  0,   454, 452, 1,   0,   0,   0,   455, 458, 1,   0,   0,   0,   456,
                454, 1,   0,   0,   0,   456, 457, 1,   0,   0,   0,   457, 460, 1,   0,   0,   0,   458, 456, 1,   0,
                0,   0,   459, 461, 5,   68,  0,   0,   460, 459, 1,   0,   0,   0,   460, 461, 1,   0,   0,   0,   461,
                65,  1,   0,   0,   0,   462, 467, 3,   68,  34,  0,   463, 464, 5,   68,  0,   0,   464, 466, 3,   68,
                34,  0,   465, 463, 1,   0,   0,   0,   466, 469, 1,   0,   0,   0,   467, 465, 1,   0,   0,   0,   467,
                468, 1,   0,   0,   0,   468, 471, 1,   0,   0,   0,   469, 467, 1,   0,   0,   0,   470, 472, 5,   68,
                0,   0,   471, 470, 1,   0,   0,   0,   471, 472, 1,   0,   0,   0,   472, 67,  1,   0,   0,   0,   473,
                474, 5,   87,  0,   0,   474, 475, 5,   67,  0,   0,   475, 476, 3,   60,  30,  0,   476, 69,  1,   0,
                0,   0,   477, 478, 7,   9,   0,   0,   478, 71,  1,   0,   0,   0,   52,  75,  81,  88,  91,  101, 109,
                120, 124, 129, 136, 140, 149, 155, 162, 165, 176, 182, 190, 197, 217, 221, 231, 235, 241, 255, 260, 265,
                267, 274, 283, 300, 303, 309, 317, 327, 329, 346, 352, 362, 394, 408, 410, 430, 432, 436, 441, 447, 449,
                456, 460, 467, 471};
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
        setState (75);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 6291710) != 0)) {
            setState (72);
            topItem ();
            setState (77);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (78);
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
        setState (91);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::PUB:
            case idkParser::FN:
            case idkParser::STRUCT:
            case idkParser::ENUM:
            case idkParser::TYPE:
            case idkParser::CONST:
            case idkParser::STATIC:
            case idkParser::INLINE: {
                enterOuterAlt (_localctx, 1);
                setState (81);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::PUB) {
                    setState (80);
                    match (idkParser::PUB);
                }
                setState (88);
                _errHandler->sync (this);
                switch (_input->LA (1)) {
                    case idkParser::FN:
                    case idkParser::STATIC:
                    case idkParser::INLINE: {
                        setState (83);
                        fnDecl ();
                        break;
                    }

                    case idkParser::STRUCT: {
                        setState (84);
                        structDecl ();
                        break;
                    }

                    case idkParser::ENUM: {
                        setState (85);
                        enumDecl ();
                        break;
                    }

                    case idkParser::CONST: {
                        setState (86);
                        constDecl ();
                        break;
                    }

                    case idkParser::TYPE: {
                        setState (87);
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
                setState (90);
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
        setState (93);
        match (idkParser::EXTERN);
        setState (94);
        match (idkParser::STR_LIT);
        setState (95);
        match (idkParser::LBRACE);
        setState (101);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::FN) {
            setState (96);
            fnSig ();
            setState (97);
            match (idkParser::SEMI);
            setState (103);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (104);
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

std::vector<idkParser::FnQualContext *> idkParser::FnDeclContext::fnQual () {
    return getRuleContexts<idkParser::FnQualContext> ();
}

idkParser::FnQualContext *idkParser::FnDeclContext::fnQual (size_t i) {
    return getRuleContext<idkParser::FnQualContext> (i);
}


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
        setState (109);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::STATIC

               || _la == idkParser::INLINE) {
            setState (106);
            fnQual ();
            setState (111);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (112);
        fnSig ();
        setState (113);
        block ();
    }
    catch (RecognitionException &e) {
        _errHandler->reportError (this, e);
        _localctx->exception = std::current_exception ();
        _errHandler->recover (this, _localctx->exception);
    }

    return _localctx;
}

//----------------- FnQualContext ------------------------------------------------------------------

idkParser::FnQualContext::FnQualContext (ParserRuleContext *parent, size_t invokingState) :
    ParserRuleContext (parent, invokingState) {}

tree::TerminalNode *idkParser::FnQualContext::STATIC () { return getToken (idkParser::STATIC, 0); }

tree::TerminalNode *idkParser::FnQualContext::INLINE () { return getToken (idkParser::INLINE, 0); }


size_t idkParser::FnQualContext::getRuleIndex () const { return idkParser::RuleFnQual; }


std::any idkParser::FnQualContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitFnQual (this);
    else
        return visitor->visitChildren (this);
}

idkParser::FnQualContext *idkParser::fnQual () {
    FnQualContext *_localctx = _tracker.createInstance<FnQualContext> (_ctx, getState ());
    enterRule (_localctx, 8, idkParser::RuleFnQual);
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
        setState (115);
        _la = _input->LA (1);
        if (!(_la == idkParser::STATIC

              || _la == idkParser::INLINE)) {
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
    enterRule (_localctx, 10, idkParser::RuleFnSig);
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
        setState (117);
        match (idkParser::FN);
        setState (118);
        match (idkParser::IDENT);
        setState (120);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::LBRACK) {
            setState (119);
            genericParams ();
        }
        setState (122);
        match (idkParser::LPAREN);
        setState (124);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::IDENT) {
            setState (123);
            paramList ();
        }
        setState (126);
        match (idkParser::RPAREN);
        setState (129);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::ARROW) {
            setState (127);
            match (idkParser::ARROW);
            setState (128);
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
    enterRule (_localctx, 12, idkParser::RuleParamList);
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
        setState (131);
        param ();
        setState (136);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 9, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (132);
                match (idkParser::COMMA);
                setState (133);
                param ();
            }
            setState (138);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 9, _ctx);
        }
        setState (140);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (139);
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
    enterRule (_localctx, 14, idkParser::RuleParam);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (142);
        match (idkParser::IDENT);
        setState (143);
        match (idkParser::COLON);
        setState (144);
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
    enterRule (_localctx, 16, idkParser::RuleStructDecl);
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
        setState (146);
        match (idkParser::STRUCT);
        setState (147);
        match (idkParser::IDENT);
        setState (149);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::LBRACK) {
            setState (148);
            genericParams ();
        }
        setState (151);
        match (idkParser::LBRACE);
        setState (155);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 6291466) != 0) || _la == idkParser::IDENT) {
            setState (152);
            structMember ();
            setState (157);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (158);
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
    enterRule (_localctx, 18, idkParser::RuleStructMember);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (165);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::IDENT: {
                enterOuterAlt (_localctx, 1);
                setState (160);
                fieldDecl ();
                break;
            }

            case idkParser::PUB:
            case idkParser::FN:
            case idkParser::STATIC:
            case idkParser::INLINE: {
                enterOuterAlt (_localctx, 2);
                setState (162);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::PUB) {
                    setState (161);
                    match (idkParser::PUB);
                }
                setState (164);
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
    enterRule (_localctx, 20, idkParser::RuleFieldDecl);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (167);
        match (idkParser::IDENT);
        setState (168);
        match (idkParser::COLON);
        setState (169);
        type ();
        setState (170);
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
    enterRule (_localctx, 22, idkParser::RuleEnumDecl);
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
        setState (172);
        match (idkParser::ENUM);
        setState (173);
        match (idkParser::IDENT);
        setState (176);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COLON) {
            setState (174);
            match (idkParser::COLON);
            setState (175);
            primType ();
        }
        setState (178);
        match (idkParser::LBRACE);
        setState (182);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::IDENT) {
            setState (179);
            enumVariant ();
            setState (184);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (185);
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
    enterRule (_localctx, 24, idkParser::RuleEnumVariant);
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
        setState (187);
        match (idkParser::IDENT);
        setState (190);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::ASSIGN) {
            setState (188);
            match (idkParser::ASSIGN);
            setState (189);
            expr (0);
        }
        setState (192);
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
    enterRule (_localctx, 26, idkParser::RuleTypeAlias);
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
        setState (194);
        match (idkParser::TYPE);
        setState (195);
        match (idkParser::IDENT);
        setState (197);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::LBRACK) {
            setState (196);
            genericParams ();
        }
        setState (199);
        match (idkParser::ASSIGN);
        setState (200);
        type ();
        setState (201);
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
    enterRule (_localctx, 28, idkParser::RuleConstDecl);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (203);
        match (idkParser::CONST);
        setState (204);
        match (idkParser::IDENT);
        setState (205);
        match (idkParser::COLON);
        setState (206);
        type ();
        setState (207);
        match (idkParser::ASSIGN);
        setState (208);
        expr (0);
        setState (209);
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
    enterRule (_localctx, 30, idkParser::RuleGenericParams);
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
        setState (211);
        match (idkParser::LBRACK);
        setState (212);
        match (idkParser::IDENT);
        setState (217);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 19, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (213);
                match (idkParser::COMMA);
                setState (214);
                match (idkParser::IDENT);
            }
            setState (219);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 19, _ctx);
        }
        setState (221);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (220);
            match (idkParser::COMMA);
        }
        setState (223);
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
    enterRule (_localctx, 32, idkParser::RuleGenericArgs);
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
        setState (225);
        match (idkParser::LBRACK);
        setState (226);
        type ();
        setState (231);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 21, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (227);
                match (idkParser::COMMA);
                setState (228);
                type ();
            }
            setState (233);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 21, _ctx);
        }
        setState (235);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (234);
            match (idkParser::COMMA);
        }
        setState (237);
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
    enterRule (_localctx, 34, idkParser::RuleType);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (267);
        _errHandler->sync (this);
        switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 27, _ctx)) {
            case 1: {
                _localctx = _tracker.createInstance<idkParser::PointerTypeContext> (_localctx);
                enterOuterAlt (_localctx, 1);
                setState (239);
                match (idkParser::STAR);
                setState (241);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::CONST) {
                    setState (240);
                    match (idkParser::CONST);
                }
                setState (243);
                type ();
                break;
            }

            case 2: {
                _localctx = _tracker.createInstance<idkParser::FixedArrayTypeContext> (_localctx);
                enterOuterAlt (_localctx, 2);
                setState (244);
                match (idkParser::LBRACK);
                setState (245);
                expr (0);
                setState (246);
                match (idkParser::RBRACK);
                setState (247);
                type ();
                break;
            }

            case 3: {
                _localctx = _tracker.createInstance<idkParser::SliceTypeContext> (_localctx);
                enterOuterAlt (_localctx, 3);
                setState (249);
                match (idkParser::LBRACK);
                setState (250);
                match (idkParser::RBRACK);
                setState (251);
                type ();
                break;
            }

            case 4: {
                _localctx = _tracker.createInstance<idkParser::FnPtrTypeContext> (_localctx);
                enterOuterAlt (_localctx, 4);
                setState (252);
                match (idkParser::FN);
                setState (253);
                match (idkParser::LPAREN);
                setState (255);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 1099444518920) != 0) ||
                    ((((_la - 64) & ~0x3fULL) == 0) && ((1ULL << (_la - 64)) & 8389121) != 0)) {
                    setState (254);
                    typeList ();
                }
                setState (257);
                match (idkParser::RPAREN);
                setState (260);
                _errHandler->sync (this);

                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 25, _ctx)) {
                    case 1: {
                        setState (258);
                        match (idkParser::ARROW);
                        setState (259);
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
                setState (262);
                primType ();
                break;
            }

            case 6: {
                _localctx = _tracker.createInstance<idkParser::NamedTypeContext> (_localctx);
                enterOuterAlt (_localctx, 6);
                setState (263);
                match (idkParser::IDENT);
                setState (265);
                _errHandler->sync (this);

                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 26, _ctx)) {
                    case 1: {
                        setState (264);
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
    enterRule (_localctx, 36, idkParser::RuleTypeList);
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
        type ();
        setState (274);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while (_la == idkParser::COMMA) {
            setState (270);
            match (idkParser::COMMA);
            setState (271);
            type ();
            setState (276);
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
    enterRule (_localctx, 38, idkParser::RulePrimType);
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
        setState (277);
        _la = _input->LA (1);
        if (!((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 1099444518912) != 0))) {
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
    enterRule (_localctx, 40, idkParser::RuleBlock);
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
        setState (279);
        match (idkParser::LBRACE);
        setState (283);
        _errHandler->sync (this);
        _la = _input->LA (1);
        while ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 5764607523096588032) != 0) ||
               ((((_la - 64) & ~0x3fULL) == 0) && ((1ULL << (_la - 64)) & 16356129) != 0)) {
            setState (280);
            stmt ();
            setState (285);
            _errHandler->sync (this);
            _la = _input->LA (1);
        }
        setState (286);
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
    enterRule (_localctx, 42, idkParser::RuleStmt);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (300);
        _errHandler->sync (this);
        switch (_input->LA (1)) {
            case idkParser::LET:
            case idkParser::VAR:
            case idkParser::STATIC: {
                enterOuterAlt (_localctx, 1);
                setState (288);
                varStmt ();
                break;
            }

            case idkParser::RETURN: {
                enterOuterAlt (_localctx, 2);
                setState (289);
                returnStmt ();
                break;
            }

            case idkParser::IF: {
                enterOuterAlt (_localctx, 3);
                setState (290);
                ifStmt ();
                break;
            }

            case idkParser::WHILE: {
                enterOuterAlt (_localctx, 4);
                setState (291);
                whileStmt ();
                break;
            }

            case idkParser::FOR: {
                enterOuterAlt (_localctx, 5);
                setState (292);
                forStmt ();
                break;
            }

            case idkParser::DEFER: {
                enterOuterAlt (_localctx, 6);
                setState (293);
                deferStmt ();
                break;
            }

            case idkParser::BREAK: {
                enterOuterAlt (_localctx, 7);
                setState (294);
                match (idkParser::BREAK);
                setState (295);
                match (idkParser::SEMI);
                break;
            }

            case idkParser::CONTINUE: {
                enterOuterAlt (_localctx, 8);
                setState (296);
                match (idkParser::CONTINUE);
                setState (297);
                match (idkParser::SEMI);
                break;
            }

            case idkParser::LBRACE: {
                enterOuterAlt (_localctx, 9);
                setState (298);
                block ();
                break;
            }

            case idkParser::SIZEOF:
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
                setState (299);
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

tree::TerminalNode *idkParser::VarStmtContext::STATIC () { return getToken (idkParser::STATIC, 0); }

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
    enterRule (_localctx, 44, idkParser::RuleVarStmt);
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
        setState (303);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::STATIC) {
            setState (302);
            match (idkParser::STATIC);
        }
        setState (305);
        _la = _input->LA (1);
        if (!(_la == idkParser::LET

              || _la == idkParser::VAR)) {
            _errHandler->recoverInline (this);
        } else {
            _errHandler->reportMatch (this);
            consume ();
        }
        setState (306);
        match (idkParser::IDENT);
        setState (309);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COLON) {
            setState (307);
            match (idkParser::COLON);
            setState (308);
            type ();
        }
        setState (311);
        match (idkParser::ASSIGN);
        setState (312);
        expr (0);
        setState (313);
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
    enterRule (_localctx, 46, idkParser::RuleReturnStmt);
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
        setState (315);
        match (idkParser::RETURN);
        setState (317);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 1152921504666615808) != 0) ||
            ((((_la - 64) & ~0x3fULL) == 0) && ((1ULL << (_la - 64)) & 16356129) != 0)) {
            setState (316);
            expr (0);
        }
        setState (319);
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
    enterRule (_localctx, 48, idkParser::RuleIfStmt);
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
        setState (321);
        match (idkParser::IF);
        setState (322);
        expr (0);
        setState (323);
        block ();
        setState (329);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::ELSE) {
            setState (324);
            match (idkParser::ELSE);
            setState (327);
            _errHandler->sync (this);
            switch (_input->LA (1)) {
                case idkParser::IF: {
                    setState (325);
                    ifStmt ();
                    break;
                }

                case idkParser::LBRACE: {
                    setState (326);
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
    enterRule (_localctx, 50, idkParser::RuleWhileStmt);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (331);
        match (idkParser::WHILE);
        setState (332);
        expr (0);
        setState (333);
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
    enterRule (_localctx, 52, idkParser::RuleForStmt);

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
        match (idkParser::FOR);
        setState (336);
        match (idkParser::IDENT);
        setState (337);
        match (idkParser::IN);
        setState (338);
        expr (0);
        setState (339);
        match (idkParser::DOTDOT);
        setState (340);
        expr (0);
        setState (341);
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
    enterRule (_localctx, 54, idkParser::RuleDeferStmt);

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
        match (idkParser::DEFER);
        setState (346);
        _errHandler->sync (this);
        switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 36, _ctx)) {
            case 1: {
                setState (344);
                stmt ();
                break;
            }

            case 2: {
                setState (345);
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
    enterRule (_localctx, 56, idkParser::RuleExprStmt);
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
        setState (348);
        expr (0);
        setState (352);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (((((_la - 42) & ~0x3fULL) == 0) && ((1ULL << (_la - 42)) & 268436479) != 0)) {
            setState (349);
            assignOp ();
            setState (350);
            expr (0);
        }
        setState (354);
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
    enterRule (_localctx, 58, idkParser::RuleAssignOp);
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
        setState (356);
        _la = _input->LA (1);
        if (!(((((_la - 42) & ~0x3fULL) == 0) && ((1ULL << (_la - 42)) & 268436479) != 0))) {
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
    size_t startState = 60;
    enterRecursionRule (_localctx, 60, idkParser::RuleExpr, precedence);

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
        setState (362);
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

                setState (359);
                _la = _input->LA (1);
                if (!(((((_la - 72) & ~0x3fULL) == 0) && ((1ULL << (_la - 72)) & 403) != 0))) {
                    _errHandler->recoverInline (this);
                } else {
                    _errHandler->reportMatch (this);
                    consume ();
                }
                setState (360);
                expr (11);
                break;
            }

            case idkParser::SIZEOF:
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
                setState (361);
                primaryExpr ();
                break;
            }

            default:
                throw NoViableAltException (this);
        }
        _ctx->stop = _input->LT (-1);
        setState (410);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 41, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                if (!_parseListeners.empty ()) triggerExitRuleEvent ();
                previousContext = _localctx;
                setState (408);
                _errHandler->sync (this);
                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 40, _ctx)) {
                    case 1: {
                        auto newContext = _tracker.createInstance<MulDivModExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (364);

                        if (!(precpred (_ctx, 10))) throw FailedPredicateException (this, "precpred(_ctx, 10)");
                        setState (365);
                        _la = _input->LA (1);
                        if (!(((((_la - 73) & ~0x3fULL) == 0) && ((1ULL << (_la - 73)) & 7) != 0))) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (366);
                        expr (11);
                        break;
                    }

                    case 2: {
                        auto newContext = _tracker.createInstance<AddSubExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (367);

                        if (!(precpred (_ctx, 9))) throw FailedPredicateException (this, "precpred(_ctx, 9)");
                        setState (368);
                        _la = _input->LA (1);
                        if (!(_la == idkParser::PLUS

                              || _la == idkParser::MINUS)) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (369);
                        expr (10);
                        break;
                    }

                    case 3: {
                        auto newContext = _tracker.createInstance<ShiftExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (370);

                        if (!(precpred (_ctx, 8))) throw FailedPredicateException (this, "precpred(_ctx, 8)");
                        setState (371);
                        _la = _input->LA (1);
                        if (!(_la == idkParser::SHL

                              || _la == idkParser::SHR)) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (372);
                        expr (9);
                        break;
                    }

                    case 4: {
                        auto newContext = _tracker.createInstance<BitAndExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (373);

                        if (!(precpred (_ctx, 7))) throw FailedPredicateException (this, "precpred(_ctx, 7)");
                        setState (374);
                        match (idkParser::AMP);
                        setState (375);
                        expr (8);
                        break;
                    }

                    case 5: {
                        auto newContext = _tracker.createInstance<BitXorExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (376);

                        if (!(precpred (_ctx, 6))) throw FailedPredicateException (this, "precpred(_ctx, 6)");
                        setState (377);
                        match (idkParser::CARET);
                        setState (378);
                        expr (7);
                        break;
                    }

                    case 6: {
                        auto newContext = _tracker.createInstance<BitOrExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (379);

                        if (!(precpred (_ctx, 5))) throw FailedPredicateException (this, "precpred(_ctx, 5)");
                        setState (380);
                        match (idkParser::PIPE);
                        setState (381);
                        expr (6);
                        break;
                    }

                    case 7: {
                        auto newContext = _tracker.createInstance<CompareExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (382);

                        if (!(precpred (_ctx, 4))) throw FailedPredicateException (this, "precpred(_ctx, 4)");
                        setState (383);
                        _la = _input->LA (1);
                        if (!(((((_la - 54) & ~0x3fULL) == 0) && ((1ULL << (_la - 54)) & 402653199) != 0))) {
                            _errHandler->recoverInline (this);
                        } else {
                            _errHandler->reportMatch (this);
                            consume ();
                        }
                        setState (384);
                        expr (5);
                        break;
                    }

                    case 8: {
                        auto newContext = _tracker.createInstance<LogicAndExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (385);

                        if (!(precpred (_ctx, 3))) throw FailedPredicateException (this, "precpred(_ctx, 3)");
                        setState (386);
                        match (idkParser::AND_AND);
                        setState (387);
                        expr (4);
                        break;
                    }

                    case 9: {
                        auto newContext = _tracker.createInstance<LogicOrExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (388);

                        if (!(precpred (_ctx, 2))) throw FailedPredicateException (this, "precpred(_ctx, 2)");
                        setState (389);
                        match (idkParser::OR_OR);
                        setState (390);
                        expr (3);
                        break;
                    }

                    case 10: {
                        auto newContext = _tracker.createInstance<CallExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (391);

                        if (!(precpred (_ctx, 15))) throw FailedPredicateException (this, "precpred(_ctx, 15)");
                        setState (392);
                        match (idkParser::LPAREN);
                        setState (394);
                        _errHandler->sync (this);

                        _la = _input->LA (1);
                        if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 1152921504666615808) != 0) ||
                            ((((_la - 64) & ~0x3fULL) == 0) && ((1ULL << (_la - 64)) & 16356129) != 0)) {
                            setState (393);
                            argList ();
                        }
                        setState (396);
                        match (idkParser::RPAREN);
                        break;
                    }

                    case 11: {
                        auto newContext = _tracker.createInstance<IndexExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (397);

                        if (!(precpred (_ctx, 14))) throw FailedPredicateException (this, "precpred(_ctx, 14)");
                        setState (398);
                        match (idkParser::LBRACK);
                        setState (399);
                        expr (0);
                        setState (400);
                        match (idkParser::RBRACK);
                        break;
                    }

                    case 12: {
                        auto newContext = _tracker.createInstance<FieldAccessExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (402);

                        if (!(precpred (_ctx, 13))) throw FailedPredicateException (this, "precpred(_ctx, 13)");
                        setState (403);
                        match (idkParser::DOT);
                        setState (404);
                        match (idkParser::IDENT);
                        break;
                    }

                    case 13: {
                        auto newContext = _tracker.createInstance<CastExprContext> (
                                _tracker.createInstance<ExprContext> (parentContext, parentState));
                        _localctx = newContext;
                        pushNewRecursionContext (newContext, startState, RuleExpr);
                        setState (405);

                        if (!(precpred (_ctx, 12))) throw FailedPredicateException (this, "precpred(_ctx, 12)");
                        setState (406);
                        match (idkParser::AS);
                        setState (407);
                        type ();
                        break;
                    }

                    default:
                        break;
                }
            }
            setState (412);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 41, _ctx);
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
//----------------- SizeofExprContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::SizeofExprContext::SIZEOF () { return getToken (idkParser::SIZEOF, 0); }

tree::TerminalNode *idkParser::SizeofExprContext::LPAREN () { return getToken (idkParser::LPAREN, 0); }

idkParser::ExprContext *idkParser::SizeofExprContext::expr () { return getRuleContext<idkParser::ExprContext> (0); }

tree::TerminalNode *idkParser::SizeofExprContext::RPAREN () { return getToken (idkParser::RPAREN, 0); }

idkParser::SizeofExprContext::SizeofExprContext (PrimaryExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::SizeofExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitSizeofExpr (this);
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
//----------------- SizeofTypeExprContext ------------------------------------------------------------------

tree::TerminalNode *idkParser::SizeofTypeExprContext::SIZEOF () { return getToken (idkParser::SIZEOF, 0); }

tree::TerminalNode *idkParser::SizeofTypeExprContext::LPAREN () { return getToken (idkParser::LPAREN, 0); }

idkParser::TypeContext *idkParser::SizeofTypeExprContext::type () { return getRuleContext<idkParser::TypeContext> (0); }

tree::TerminalNode *idkParser::SizeofTypeExprContext::RPAREN () { return getToken (idkParser::RPAREN, 0); }

idkParser::SizeofTypeExprContext::SizeofTypeExprContext (PrimaryExprContext *ctx) { copyFrom (ctx); }


std::any idkParser::SizeofTypeExprContext::accept (tree::ParseTreeVisitor *visitor) {
    if (auto parserVisitor = dynamic_cast<idkVisitor *> (visitor))
        return parserVisitor->visitSizeofTypeExpr (this);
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
    enterRule (_localctx, 62, idkParser::RulePrimaryExpr);
    size_t _la = 0;

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        setState (449);
        _errHandler->sync (this);
        switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 47, _ctx)) {
            case 1: {
                _localctx = _tracker.createInstance<idkParser::ParenExprContext> (_localctx);
                enterOuterAlt (_localctx, 1);
                setState (413);
                match (idkParser::LPAREN);
                setState (414);
                expr (0);
                setState (415);
                match (idkParser::RPAREN);
                break;
            }

            case 2: {
                _localctx = _tracker.createInstance<idkParser::SizeofTypeExprContext> (_localctx);
                enterOuterAlt (_localctx, 2);
                setState (417);
                match (idkParser::SIZEOF);
                setState (418);
                match (idkParser::LPAREN);
                setState (419);
                type ();
                setState (420);
                match (idkParser::RPAREN);
                break;
            }

            case 3: {
                _localctx = _tracker.createInstance<idkParser::SizeofExprContext> (_localctx);
                enterOuterAlt (_localctx, 3);
                setState (422);
                match (idkParser::SIZEOF);
                setState (423);
                match (idkParser::LPAREN);
                setState (424);
                expr (0);
                setState (425);
                match (idkParser::RPAREN);
                break;
            }

            case 4: {
                _localctx = _tracker.createInstance<idkParser::StructLitExprContext> (_localctx);
                enterOuterAlt (_localctx, 4);
                setState (427);
                match (idkParser::DOT);
                setState (432);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::IDENT) {
                    setState (428);
                    match (idkParser::IDENT);
                    setState (430);
                    _errHandler->sync (this);

                    _la = _input->LA (1);
                    if (_la == idkParser::LBRACK) {
                        setState (429);
                        genericArgs ();
                    }
                }
                setState (434);
                match (idkParser::LBRACE);
                setState (436);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if (_la == idkParser::IDENT) {
                    setState (435);
                    fieldInitList ();
                }
                setState (438);
                match (idkParser::RBRACE);
                break;
            }

            case 5: {
                _localctx = _tracker.createInstance<idkParser::ArrayLitExprContext> (_localctx);
                enterOuterAlt (_localctx, 5);
                setState (439);
                match (idkParser::LBRACK);
                setState (441);
                _errHandler->sync (this);

                _la = _input->LA (1);
                if ((((_la & ~0x3fULL) == 0) && ((1ULL << _la) & 1152921504666615808) != 0) ||
                    ((((_la - 64) & ~0x3fULL) == 0) && ((1ULL << (_la - 64)) & 16356129) != 0)) {
                    setState (440);
                    argList ();
                }
                setState (443);
                match (idkParser::RBRACK);
                break;
            }

            case 6: {
                _localctx = _tracker.createInstance<idkParser::LiteralExprContext> (_localctx);
                enterOuterAlt (_localctx, 6);
                setState (444);
                literal ();
                break;
            }

            case 7: {
                _localctx = _tracker.createInstance<idkParser::IdentExprContext> (_localctx);
                enterOuterAlt (_localctx, 7);
                setState (445);
                match (idkParser::IDENT);
                setState (447);
                _errHandler->sync (this);

                switch (getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 46, _ctx)) {
                    case 1: {
                        setState (446);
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
    enterRule (_localctx, 64, idkParser::RuleArgList);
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
        setState (451);
        expr (0);
        setState (456);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 48, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (452);
                match (idkParser::COMMA);
                setState (453);
                expr (0);
            }
            setState (458);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 48, _ctx);
        }
        setState (460);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (459);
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
    enterRule (_localctx, 66, idkParser::RuleFieldInitList);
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
        setState (462);
        fieldInit ();
        setState (467);
        _errHandler->sync (this);
        alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 50, _ctx);
        while (alt != 2 && alt != atn::ATN::INVALID_ALT_NUMBER) {
            if (alt == 1) {
                setState (463);
                match (idkParser::COMMA);
                setState (464);
                fieldInit ();
            }
            setState (469);
            _errHandler->sync (this);
            alt = getInterpreter<atn::ParserATNSimulator> ()->adaptivePredict (_input, 50, _ctx);
        }
        setState (471);
        _errHandler->sync (this);

        _la = _input->LA (1);
        if (_la == idkParser::COMMA) {
            setState (470);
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
    enterRule (_localctx, 68, idkParser::RuleFieldInit);

#if __cplusplus > 201703L
    auto onExit = finally ([=, this] {
#else
    auto onExit = finally ([=] {
#endif
        exitRule ();
    });
    try {
        enterOuterAlt (_localctx, 1);
        setState (473);
        match (idkParser::IDENT);
        setState (474);
        match (idkParser::COLON);
        setState (475);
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
    enterRule (_localctx, 70, idkParser::RuleLiteral);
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
        setState (477);
        _la = _input->LA (1);
        if (!(((((_la - 23) & ~0x3fULL) == 0) && ((1ULL << (_la - 23)) & -1152921504606846969) != 0))) {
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
        case 30:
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
