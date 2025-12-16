#include "lab05.hpp"

std::string replace(const std::string& str, const std::string& old, const std::string& new_string) {
    if (old.empty()) return str;

    std::string res = str;
    size_t pos = 0;

    while (true) {
        pos = res.find(old, pos);
        if (pos == std::string::npos) break;
        res.replace(pos, old.size(), new_string);
        pos += new_string.size();
    }

    return res;
}