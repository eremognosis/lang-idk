#pragma once

#include <filesystem>
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <unordered_set>
#include <vector>

class Preprocessor {
    std::unordered_set<std::string> once_files_;
    std::unordered_set<std::string> active_stack_;
    std::vector<std::string> include_dirs_;

    static std::string trim_left (const std::string &s) {
        size_t i = 0;
        while (i < s.size () && (s[i] == ' ' || s[i] == '\t' || s[i] == '\r')) ++i;
        return s.substr (i);
    }

    static bool parse_import_line (const std::string &trimmed, std::string &out_path) {
        std::string rest;
        if (trimmed.rfind ("import", 0) == 0 && trimmed.size () > 6 &&
            (trimmed[6] == ' ' || trimmed[6] == '\t' || trimmed[6] == '"')) {
            rest = trim_left (trimmed.substr (6));
        } else if (trimmed.rfind ("#import", 0) == 0 && trimmed.size () > 7 &&
                   (trimmed[7] == ' ' || trimmed[7] == '\t' || trimmed[7] == '"')) {
            rest = trim_left (trimmed.substr (7));
        } else {
            return false;
        }

        if (rest.empty () || rest[0] != '"') return false;
        size_t close = rest.find ('"', 1);
        if (close == std::string::npos) return false;
        out_path = rest.substr (1, close - 1);
        return true;
    }

    static bool is_once_directive (const std::string &trimmed) {
        return trimmed.rfind ("#once", 0) == 0 || trimmed.rfind ("#pragma once", 0) == 0;
    }

    std::filesystem::path resolve_import (const std::filesystem::path &from_file, const std::string &rel) const {
        std::filesystem::path p (rel);
        if (p.is_absolute () && std::filesystem::exists (p)) return std::filesystem::weakly_canonical (p);

        auto local = from_file.parent_path () / p;
        if (std::filesystem::exists (local)) return std::filesystem::weakly_canonical (local);

        for (const auto &dir: include_dirs_) {
            auto cand = std::filesystem::path (dir) / p;
            if (std::filesystem::exists (cand)) return std::filesystem::weakly_canonical (cand);
        }

        throw std::runtime_error ("Cannot find imported file: \"" + rel + "\" (from " + from_file.string () + ")");
    }

public:
    void add_include_dir (const std::string &dir) { include_dirs_.push_back (dir); }

    std::string process_file (const std::string &path) {
        std::filesystem::path abs_path = std::filesystem::weakly_canonical (path);
        std::string key                = abs_path.string ();

        if (once_files_.count (key)) return "";
        if (active_stack_.count (key)) {
            throw std::runtime_error ("Cyclic import detected: " + key);
        }

        std::ifstream in (abs_path);
        if (!in) throw std::runtime_error ("Failed to open file: " + path);
        std::ostringstream buf;
        buf << in.rdbuf ();

        active_stack_.insert (key);
        std::string res = process_string (buf.str (), key);
        active_stack_.erase (key);
        return res;
    }

    std::string process_string (const std::string &source, const std::string &file_path) {
        std::filesystem::path cur_path = std::filesystem::weakly_canonical (file_path);
        std::string key                = cur_path.string ();

        std::istringstream iss (source);
        std::ostringstream out;
        std::string line;

        while (std::getline (iss, line)) {
            std::string trimmed = trim_left (line);
            if (is_once_directive (trimmed)) {
                once_files_.insert (key);
                out << "\n"; // preserve line numbers
                continue;
            }
            std::string inc_rel;
            if (parse_import_line (trimmed, inc_rel)) {
                auto target = resolve_import (cur_path, inc_rel);
                out << process_file (target.string ());
                if (!out.str ().empty () && out.str ().back () != '\n') out << "\n";
                continue;
            }
            out << line << "\n";
        }
        return out.str ();
    }
};
