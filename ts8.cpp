#include "lab05.hpp"

std::string join(const std::vector<std::string>& v, const std::string& sep) {
    if (v.empty()) return "";

    std::string res = v[0];
    for (size_t i = 1; i < v.size(); i++) {
        res += sep;
        res += v[i];
    }
    return res;
}