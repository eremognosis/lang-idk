#pragma once

#include <cctype>
#include <cstdint>
#include <map>
#include <sstream>
#include <stdexcept>
#include <string>
#include <variant>
#include <vector>

struct Json {
    using Array  = std::vector<Json>;
    using Object = std::map<std::string, Json>;
    using Value  = std::variant<std::nullptr_t, bool, int64_t, double, std::string, Array, Object>;

    Value val = nullptr;

    Json () = default;
    Json (std::nullptr_t) : val (nullptr) {}
    Json (bool b) : val (b) {}
    Json (int i) : val (static_cast<int64_t> (i)) {}
    Json (int64_t i) : val (i) {}
    Json (double d) : val (d) {}
    Json (const char *s) : val (std::string (s)) {}
    Json (std::string s) : val (std::move (s)) {}
    Json (Array a) : val (std::move (a)) {}
    Json (Object o) : val (std::move (o)) {}

    bool is_null () const { return std::holds_alternative<std::nullptr_t> (val); }
    bool is_object () const { return std::holds_alternative<Object> (val); }
    bool is_array () const { return std::holds_alternative<Array> (val); }
    bool is_string () const { return std::holds_alternative<std::string> (val); }

    std::string as_str (const std::string &def = "") const {
        if (auto *p = std::get_if<std::string> (&val)) return *p;
        return def;
    }

    int64_t as_int (int64_t def = 0) const {
        if (auto *p = std::get_if<int64_t> (&val)) return *p;
        if (auto *p = std::get_if<double> (&val)) return static_cast<int64_t> (*p);
        return def;
    }

    const Json &operator[] (const std::string &k) const {
        static const Json null_json;
        if (auto *o = std::get_if<Object> (&val)) {
            auto it = o->find (k);
            if (it != o->end ()) return it->second;
        }
        return null_json;
    }

    const Json &operator[] (size_t i) const {
        static const Json null_json;
        if (auto *a = std::get_if<Array> (&val)) {
            if (i < a->size ()) return (*a)[i];
        }
        return null_json;
    }

    static std::string escape_str (const std::string &s) {
        std::ostringstream out;
        out << '"';
        for (unsigned char c: s) {
            switch (c) {
                case '"': out << "\\\""; break;
                case '\\': out << "\\\\"; break;
                case '\b': out << "\\b"; break;
                case '\f': out << "\\f"; break;
                case '\n': out << "\\n"; break;
                case '\r': out << "\\r"; break;
                case '\t': out << "\\t"; break;
                default:
                    if (c < 0x20) {
                        char buf[8];
                        snprintf (buf, sizeof (buf), "\\u%04x", c);
                        out << buf;
                    } else {
                        out << static_cast<char> (c);
                    }
            }
        }
        out << '"';
        return out.str ();
    }

    std::string dump () const {
        if (std::holds_alternative<std::nullptr_t> (val)) return "null";
        if (auto *b = std::get_if<bool> (&val)) return *b ? "true" : "false";
        if (auto *i = std::get_if<int64_t> (&val)) return std::to_string (*i);
        if (auto *d = std::get_if<double> (&val)) return std::to_string (*d);
        if (auto *s = std::get_if<std::string> (&val)) return escape_str (*s);
        if (auto *a = std::get_if<Array> (&val)) {
            std::string r = "[";
            for (size_t i = 0; i < a->size (); ++i) {
                if (i > 0) r += ",";
                r += (*a)[i].dump ();
            }
            return r + "]";
        }
        if (auto *o = std::get_if<Object> (&val)) {
            std::string r = "{";
            bool first    = true;
            for (const auto &[k, v]: *o) {
                if (!first) r += ",";
                first = false;
                r += escape_str (k) + ":" + v.dump ();
            }
            return r + "}";
        }
        return "null";
    }

    static Json parse (const std::string &src) {
        size_t pos = 0;
        return parse_val (src, pos);
    }

private:
    static void skip_ws (const std::string &s, size_t &p) {
        while (p < s.size () && std::isspace (static_cast<unsigned char> (s[p]))) ++p;
    }

    static std::string parse_str (const std::string &s, size_t &p) {
        if (p >= s.size () || s[p] != '"') throw std::runtime_error ("JSON: expected '\"'");
        ++p;
        std::string out;
        while (p < s.size () && s[p] != '"') {
            if (s[p] == '\\') {
                ++p;
                if (p >= s.size ()) break;
                switch (s[p]) {
                    case '"': out += '"'; break;
                    case '\\': out += '\\'; break;
                    case '/': out += '/'; break;
                    case 'b': out += '\b'; break;
                    case 'f': out += '\f'; break;
                    case 'n': out += '\n'; break;
                    case 'r': out += '\r'; break;
                    case 't': out += '\t'; break;
                    case 'u':
                        if (p + 4 < s.size ()) {
                            unsigned int cp = 0;
                            for (int i = 1; i <= 4; ++i) {
                                char hc = s[p + i];
                                cp <<= 4;
                                if (hc >= '0' && hc <= '9') cp |= (hc - '0');
                                else if (hc >= 'a' && hc <= 'f') cp |= (hc - 'a' + 10);
                                else if (hc >= 'A' && hc <= 'F') cp |= (hc - 'A' + 10);
                            }
                            if (cp < 0x80) {
                                out += static_cast<char> (cp);
                            } else if (cp < 0x800) {
                                out += static_cast<char> (0xC0 | (cp >> 6));
                                out += static_cast<char> (0x80 | (cp & 0x3F));
                            } else {
                                out += static_cast<char> (0xE0 | (cp >> 12));
                                out += static_cast<char> (0x80 | ((cp >> 6) & 0x3F));
                                out += static_cast<char> (0x80 | (cp & 0x3F));
                            }
                            p += 4;
                        }
                        break;
                    default: out += s[p]; break;
                }
            } else {
                out += s[p];
            }
            ++p;
        }
        if (p < s.size () && s[p] == '"') ++p;
        return out;
    }

    static Json parse_val (const std::string &s, size_t &p) {
        skip_ws (s, p);
        if (p >= s.size ()) throw std::runtime_error ("JSON: unexpected EOF");
        char c = s[p];
        if (c == '"') return Json (parse_str (s, p));
        if (c == '{') {
            ++p;
            Object obj;
            skip_ws (s, p);
            if (p < s.size () && s[p] == '}') {
                ++p;
                return Json (std::move (obj));
            }
            while (p < s.size ()) {
                skip_ws (s, p);
                std::string k = parse_str (s, p);
                skip_ws (s, p);
                if (p < s.size () && s[p] == ':') ++p;
                obj[k] = parse_val (s, p);
                skip_ws (s, p);
                if (p < s.size () && s[p] == ',') {
                    ++p;
                    continue;
                }
                if (p < s.size () && s[p] == '}') {
                    ++p;
                    break;
                }
                break;
            }
            return Json (std::move (obj));
        }
        if (c == '[') {
            ++p;
            Array arr;
            skip_ws (s, p);
            if (p < s.size () && s[p] == ']') {
                ++p;
                return Json (std::move (arr));
            }
            while (p < s.size ()) {
                arr.push_back (parse_val (s, p));
                skip_ws (s, p);
                if (p < s.size () && s[p] == ',') {
                    ++p;
                    continue;
                }
                if (p < s.size () && s[p] == ']') {
                    ++p;
                    break;
                }
                break;
            }
            return Json (std::move (arr));
        }
        if (s.compare (p, 4, "true") == 0) {
            p += 4;
            return Json (true);
        }
        if (s.compare (p, 5, "false") == 0) {
            p += 5;
            return Json (false);
        }
        if (s.compare (p, 4, "null") == 0) {
            p += 4;
            return Json (nullptr);
        }
        size_t start = p;
        bool is_flt  = false;
        if (s[p] == '-') ++p;
        while (p < s.size () && (std::isdigit (static_cast<unsigned char> (s[p])) || s[p] == '.' ||
                                 s[p] == 'e' || s[p] == 'E' || s[p] == '+' || s[p] == '-')) {
            if (s[p] == '.' || s[p] == 'e' || s[p] == 'E') is_flt = true;
            ++p;
        }
        std::string num = s.substr (start, p - start);
        if (is_flt) return Json (std::stod (num));
        return Json (static_cast<int64_t> (std::stoll (num)));
    }
};
