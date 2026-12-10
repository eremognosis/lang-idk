#include <antlr4-runtime.h>
#include <fstream>
#include <iostream>
#include "idkLexer.h"
#include "idkParser.h"


int main (int argc, char *argv[]) {
    if (argc < 2) return 1;
    std::ifstream stream (argv[1]);
    antlr4::ANTLRInputStream input (stream);
    idkLexer lexer (&input);
    antlr4::CommonTokenStream tokens (&lexer);
    idkParser parser (&tokens);
    auto *tree = parser.program ();
    if (parser.getNumberOfSyntaxErrors () > 0) return 1;
    std::cout << tree->toStringTree (&parser, true) << std::endl;
    return 0;
}
