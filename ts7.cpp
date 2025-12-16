#include "lab05.hpp"

std::vector<std::string> split(const std::string& s, char sep) {
    std::vector<std::string> out;
    std::string cur = "";

    for (size_t i = 0; i < s.size(); i++) {
        if (s[i] == sep) {
            if (!cur.empty()) out.push_back(cur);
            cur.clear();
        } else {
            cur += s[i];
        }
    }

    if (!cur.empty()) out.push_back(cur);

    return out;
}