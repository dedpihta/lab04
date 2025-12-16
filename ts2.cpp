#include "lab05.hpp"
#include <limits>

std::pair<float, float> minMax(const std::vector<float>& v) {
    if (v.empty()) {
        return { std::numeric_limits<float>::max(), std::numeric_limits<float>::lowest() };
    }

    float mn = v[0];
    float mx = v[0];

    for (size_t i = 1; i < v.size(); i++) {
        if (v[i] < mn) mn = v[i];
        if (v[i] > mx) mx = v[i];
    }

    return { mn, mx };
}