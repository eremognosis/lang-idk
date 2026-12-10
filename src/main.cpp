#include <antlr4-runtime.h>
#include <fstream>
#include <iostream>
#include "ast.hpp"
#include "codegen.hpp"
#include "idkLexer.h"
#include "idkParser.h"
#include "monomorph.hpp"
#include "sema.hpp"

int main (int argc, char *argv[]) {
    if (argc < 2) return 1;
    std::ifstream stream (argv[1]);
    antlr4::ANTLRInputStream input (stream);
    idkLexer lexer (&input);
    antlr4::CommonTokenStream tokens (&lexer);
    idkParser parser (&tokens);
    auto *tree = parser.program ();
    if (parser.getNumberOfSyntaxErrors () > 0) return 1;
    auto b = AstBuilder ();
    auto x = b.build (tree);

    Monomorphizer mono;
    mono.run (x);

    auto t = Sema ();
    t.analyze (x);

    Codegen cg;
    std::string c_code = cg.generate (x);
    if (argc >= 3) {
        std::ofstream out (argv[2]);
        out << c_code;
    } else
        std::cout << c_code;


    return 0;
}
