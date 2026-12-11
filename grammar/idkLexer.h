
// Generated from grammar/idk.g4 by ANTLR 4.13.2

#pragma once


#include "antlr4-runtime.h"




class  idkLexer : public antlr4::Lexer {
public:
  enum {
    PUB = 1, EXTERN = 2, FN = 3, STRUCT = 4, ENUM = 5, TYPE = 6, CONST = 7, 
    LET = 8, VAR = 9, RETURN = 10, IF = 11, ELSE = 12, WHILE = 13, FOR = 14, 
    IN = 15, DEFER = 16, BREAK = 17, CONTINUE = 18, AS = 19, SIZEOF = 20, 
    STATIC = 21, INLINE = 22, TRUE = 23, FALSE = 24, NULL_ = 25, I8 = 26, 
    I16 = 27, I32 = 28, I64 = 29, ISIZE = 30, U8 = 31, U16 = 32, U32 = 33, 
    U64 = 34, USIZE = 35, F32 = 36, F64 = 37, BOOL = 38, VOID = 39, CHAR = 40, 
    ARROW = 41, DOTDOT = 42, SHL_EQ = 43, SHR_EQ = 44, PLUS_EQ = 45, MINUS_EQ = 46, 
    STAR_EQ = 47, SLASH_EQ = 48, MOD_EQ = 49, AND_EQ = 50, OR_EQ = 51, XOR_EQ = 52, 
    SHL = 53, SHR = 54, EQ = 55, NEQ = 56, LTE = 57, GTE = 58, AND_AND = 59, 
    OR_OR = 60, LPAREN = 61, RPAREN = 62, LBRACE = 63, RBRACE = 64, LBRACK = 65, 
    RBRACK = 66, SEMI = 67, COLON = 68, COMMA = 69, DOT = 70, ASSIGN = 71, 
    PLUS = 72, MINUS = 73, STAR = 74, SLASH = 75, MOD = 76, AMP = 77, PIPE = 78, 
    CARET = 79, TILDE = 80, BANG = 81, LT = 82, GT = 83, FLOAT_LIT = 84, 
    INT_LIT = 85, STR_LIT = 86, CHAR_LIT = 87, IDENT = 88, LINE_COMMENT = 89, 
    BLOCK_COMMENT = 90, WS = 91
  };

  explicit idkLexer(antlr4::CharStream *input);

  ~idkLexer() override;


  std::string getGrammarFileName() const override;

  const std::vector<std::string>& getRuleNames() const override;

  const std::vector<std::string>& getChannelNames() const override;

  const std::vector<std::string>& getModeNames() const override;

  const antlr4::dfa::Vocabulary& getVocabulary() const override;

  antlr4::atn::SerializedATNView getSerializedATN() const override;

  const antlr4::atn::ATN& getATN() const override;

  // By default the static state used to implement the lexer is lazily initialized during the first
  // call to the constructor. You can call this function if you wish to initialize the static state
  // ahead of time.
  static void initialize();

private:

  // Individual action functions triggered by action() above.

  // Individual semantic predicate functions triggered by sempred() above.

};

