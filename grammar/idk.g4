grammar idk;

// ============================================================================
// PARSER RULES
// ============================================================================

program
    : topItem* EOF
    ;

topItem
    : PUB? ( fnDecl
           | structDecl
           | enumDecl
           | constDecl
           | typeAlias
           )
    | externBlock
    ;

externBlock
    : EXTERN STR_LIT LBRACE ( fnSig SEMI )* RBRACE
    ;

// --- Declarations ---

fnDecl
    : fnQual* fnSig block
    ;

fnQual
    : STATIC
    | INLINE
    ;

fnSig
    : FN IDENT genericParams? LPAREN paramList? RPAREN ( ARROW type )?
    ;

paramList
    : param ( COMMA param )* COMMA?
    ;

param
    : IDENT COLON type
    ;

structDecl
    : STRUCT IDENT genericParams? LBRACE structMember* RBRACE
    ;

structMember
    : fieldDecl
    | PUB? fnDecl
    ;

fieldDecl
    : IDENT COLON type COMMA
    ;

enumDecl
    : ENUM IDENT ( COLON primType )? LBRACE enumVariant* RBRACE
    ;

enumVariant
    : IDENT ( ASSIGN expr )? COMMA
    ;

typeAlias
    : TYPE IDENT genericParams? ASSIGN type SEMI
    ;

constDecl
    : CONST IDENT COLON type ASSIGN expr SEMI
    ;

// --- Generics & Types ---

genericParams
    : LBRACK IDENT ( COMMA IDENT )* COMMA? RBRACK
    ;

genericArgs
    : LBRACK type ( COMMA type )* COMMA? RBRACK
    ;

type
    : STAR CONST? type                                  # PointerType
    | LBRACK expr RBRACK type                           # FixedArrayType
    | LBRACK RBRACK type                                # SliceType
    | FN LPAREN typeList? RPAREN ( ARROW type )?        # FnPtrType
    | primType                                          # PrimitiveType
    | IDENT genericArgs?                                # NamedType
    ;

typeList
    : type ( COMMA type )*
    ;

primType
    : I8 | I16 | I32 | I64 | ISIZE
    | U8 | U16 | U32 | U64 | USIZE
    | F32 | F64 | BOOL | VOID | CHAR
    ;

// --- Statements ---

block
    : LBRACE stmt* RBRACE
    ;

stmt
    : varStmt
    | returnStmt
    | ifStmt
    | whileStmt
    | forStmt
    | deferStmt
    | BREAK SEMI
    | CONTINUE SEMI
    | block
    | exprStmt
    ;

varStmt
    : STATIC? ( LET | VAR ) IDENT ( COLON type )? ASSIGN expr SEMI
    ;

returnStmt
    : RETURN expr? SEMI
    ;

ifStmt
    : IF expr block ( ELSE ( ifStmt | block ) )?
    ;

whileStmt
    : WHILE expr block
    ;

forStmt
    : FOR IDENT IN expr DOTDOT expr block
    ;

deferStmt
    : DEFER ( stmt | block )
    ;

exprStmt
    : expr ( assignOp expr )? SEMI
    ;

assignOp
    : ASSIGN | PLUS_EQ | MINUS_EQ | STAR_EQ | SLASH_EQ | MOD_EQ
    | AND_EQ | OR_EQ | XOR_EQ | SHL_EQ | SHR_EQ
    ;

// --- Expressions (Ordered Highest to Lowest Precedence) ---

expr
    : expr LPAREN argList? RPAREN                       # CallExpr
    | expr LBRACK expr RBRACK                           # IndexExpr
    | expr DOT IDENT                                    # FieldAccessExpr
    | expr AS type                                      # CastExpr
    | ( MINUS | BANG | TILDE | AMP | STAR ) expr        # UnaryExpr
    | expr ( STAR | SLASH | MOD ) expr                  # MulDivModExpr
    | expr ( PLUS | MINUS ) expr                        # AddSubExpr
    | expr ( SHL | SHR ) expr                           # ShiftExpr
    | expr AMP expr                                     # BitAndExpr
    | expr CARET expr                                   # BitXorExpr
    | expr PIPE expr                                    # BitOrExpr
    | expr ( EQ | NEQ | LT | LTE | GT | GTE ) expr      # CompareExpr
    | expr AND_AND expr                                 # LogicAndExpr
    | expr OR_OR expr                                   # LogicOrExpr
    | primaryExpr                                       # AtomExpr
    ;

primaryExpr
    : LPAREN expr RPAREN                                # ParenExpr
    | SIZEOF LPAREN type RPAREN                         # SizeofTypeExpr
    | SIZEOF LPAREN expr RPAREN                         # SizeofExpr
    | DOT ( IDENT genericArgs? )? LBRACE fieldInitList? RBRACE # StructLitExpr
    | LBRACK argList? RBRACK                            # ArrayLitExpr
    | literal                                           # LiteralExpr
    | IDENT genericArgs?                                # IdentExpr
    ;

argList
    : expr ( COMMA expr )* COMMA?
    ;

fieldInitList
    : fieldInit ( COMMA fieldInit )* COMMA?
    ;

fieldInit
    : IDENT COLON expr
    ;

literal
    : INT_LIT
    | FLOAT_LIT
    | STR_LIT
    | CHAR_LIT
    | TRUE
    | FALSE
    | NULL
    ;

// ============================================================================
// LEXER RULES
// ============================================================================

// Keywords
PUB      : 'pub' ;
EXTERN   : 'extern' ;
FN       : 'fn' ;
STRUCT   : 'struct' ;
ENUM     : 'enum' ;
TYPE     : 'type' ;
CONST    : 'const' ;
LET      : 'let' ;
VAR      : 'var' ;
RETURN   : 'return' ;
IF       : 'if' ;
ELSE     : 'else' ;
WHILE    : 'while' ;
FOR      : 'for' ;
IN       : 'in' ;
DEFER    : 'defer' ;
BREAK    : 'break' ;
CONTINUE : 'continue' ;
AS       : 'as' ;
SIZEOF   : 'sizeof' ;
STATIC   : 'static' ;
INLINE   : 'inline' ;
TRUE     : 'true' ;
FALSE    : 'false' ;
NULL     : 'null' ;

// Primitive Types
I8       : 'i8' ;
I16      : 'i16' ;
I32      : 'i32' ;
I64      : 'i64' ;
ISIZE    : 'isize' ;
U8       : 'u8' ;
U16      : 'u16' ;
U32      : 'u32' ;
U64      : 'u64' ;
USIZE    : 'usize' ;
F32      : 'f32' ;
F64      : 'f64' ;
BOOL     : 'bool' ;
VOID     : 'void' ;
CHAR     : 'char' ;

// Multi-char Operators & Punctuation (Must precede single-char tokens)
ARROW    : '->' ;
DOTDOT   : '..' ;
SHL_EQ   : '<<=' ;
SHR_EQ   : '>>=' ;
PLUS_EQ  : '+=' ;
MINUS_EQ : '-=' ;
STAR_EQ  : '*=' ;
SLASH_EQ : '/=' ;
MOD_EQ   : '%=' ;
AND_EQ   : '&=' ;
OR_EQ    : '|=' ;
XOR_EQ   : '^=' ;
SHL      : '<<' ;
SHR      : '>>' ;
EQ       : '==' ;
NEQ      : '!=' ;
LTE      : '<=' ;
GTE      : '>=' ;
AND_AND  : '&&' ;
OR_OR    : '||' ;

// Single-char Operators & Delimiters
LPAREN   : '(' ;
RPAREN   : ')' ;
LBRACE   : '{' ;
RBRACE   : '}' ;
LBRACK   : '[' ;
RBRACK   : ']' ;
SEMI     : ';' ;
COLON    : ':' ;
COMMA    : ',' ;
DOT      : '.' ;
ASSIGN   : '=' ;
PLUS     : '+' ;
MINUS    : '-' ;
STAR     : '*' ;
SLASH    : '/' ;
MOD      : '%' ;
AMP      : '&' ;
PIPE     : '|' ;
CARET    : '^' ;
TILDE    : '~' ;
BANG     : '!' ;
LT       : '<' ;
GT       : '>' ;

// Literals & Identifiers
FLOAT_LIT
    : [0-9][0-9_]* '.' [0-9][0-9_]* ( [eE] [+-]? [0-9][0-9_]* )?
    ;

INT_LIT
    : '0x' [0-9a-fA-F_]+
    | '0b' [01_]+
    | '0o' [0-7_]+
    | [0-9][0-9_]*
    ;

STR_LIT
    : '"' ( '\\' . | ~["\\\r\n] )* '"'
    ;

CHAR_LIT
    : '\'' ( '\\' . | ~['\\\r\n] ) '\''
    ;

IDENT
    : [a-zA-Z_][a-zA-Z0-9_]*
    ;

// Whitespace (Skipped) & Comments (Hidden channel for formatter)
LINE_COMMENT  : '//' ~[\r\n]* -> channel(HIDDEN) ;
BLOCK_COMMENT : '/*' .*? '*/' -> channel(HIDDEN) ;
WS            : [ \t\r\n]+ -> skip ;