#include <antlr4-runtime.h>
#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

#include "ast.hpp"
#include "fmt.hpp"
#include "idkLexer.h"
#include "idkParser.h"

static std::string trim_left (const std::string &s) {
    size_t i = 0;
    while (i < s.size () && (s[i] == ' ' || s[i] == '\t' || s[i] == '\r')) ++i;
    return s.substr (i);
}

static bool is_directive (const std::string &trimmed) {
    if (trimmed.rfind ("#once", 0) == 0 || trimmed.rfind ("#pragma once", 0) == 0) return true;
    if (trimmed.rfind ("import", 0) == 0 && trimmed.size () > 6 &&
        (trimmed[6] == ' ' || trimmed[6] == '\t' || trimmed[6] == '"'))
        return true;
    if (trimmed.rfind ("#import", 0) == 0 && trimmed.size () > 7 &&
        (trimmed[7] == ' ' || trimmed[7] == '\t' || trimmed[7] == '"'))
        return true;
    return false;
}

int main (int argc, char *argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: idkfmt [-i] <input.idk> [output.idk]\n";
        return 1;
    }

    bool in_place = false;
    std::string input_path;
    std::string output_path;

    for (int i = 1; i < argc; ++i) {
        std::string arg = argv[i];
        if (arg == "-i" || arg == "--in-place") {
            in_place = true;
        } else if (input_path.empty ()) {
            input_path = arg;
        } else if (output_path.empty ()) {
            output_path = arg;
        } else {
            std::cerr << "Unexpected argument: " << arg << "\n";
            return 1;
        }
    }

    if (input_path.empty ()) {
        std::cerr << "Missing input .idk file\n";
        return 1;
    }

    if (std::filesystem::path (input_path).extension () != ".idk") {
        std::cerr << "Error: expected a .idk file, got: " << input_path << "\n";
        return 1;
    }

    std::ifstream stream (input_path);
    if (!stream) {
        std::cerr << "Failed to open input file: " << input_path << "\n";
        return 1;
    }

    std::vector<std::string> directives;
    std::ostringstream filtered;
    std::string line;
    while (std::getline (stream, line)) {
        std::string t = trim_left (line);
        if (is_directive (t)) {
            while (!t.empty () && (t.back () == '\r' || t.back () == ' ' || t.back () == '\t')) t.pop_back ();
            directives.push_back (t);
            filtered << "\n"; // keep line numbers aligned for comments
        } else {
            filtered << line << "\n";
        }
    }

    antlr4::ANTLRInputStream input (filtered.str ());
    idkLexer lexer (&input);
    antlr4::CommonTokenStream tokens (&lexer);
    idkParser parser (&tokens);
    auto *tree = parser.program ();
    if (parser.getNumberOfSyntaxErrors () > 0) return 1;

    std::vector<FmtComment> comments;
    for (auto *tok: tokens.getTokens ()) {
        if (tok->getChannel () == antlr4::Token::HIDDEN_CHANNEL) {
            comments.push_back (FmtComment{tok->getLine (), tok->getText ()});
        }
    }

    try {
        AstBuilder builder;
        Program prog = builder.build (tree);

        IdkFormatter fmt;
        std::string formatted = fmt.format (prog, comments, directives);

        if (in_place) {
            std::ofstream out (input_path);
            if (!out) {
                std::cerr << "Failed to write file: " << input_path << "\n";
                return 1;
            }
            out << formatted;
        } else if (!output_path.empty ()) {
            if (std::filesystem::path (output_path).extension () != ".idk") {
                std::cerr << "Error: output must be a .idk file, got: " << output_path << "\n";
                return 1;
            }
            std::ofstream out (output_path);
            if (!out) {
                std::cerr << "Failed to write file: " << output_path << "\n";
                return 1;
            }
            out << formatted;
        } else {
            std::cout << formatted;
        }
    } catch (const std::exception &e) {
        std::cerr << "Format error: " << e.what () << "\n";
        return 1;
    }

    return 0;
}
