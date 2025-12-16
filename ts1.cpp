#include "lab05.hpp"

float mean(const std::vector<float>& v) {
    if (v.empty()) return 0.0f;
    float s = 0.0f;
    for (size_t i = 0; i < v.size(); i++) s += v[i];
    return s / static_cast<float>(v.size());
}