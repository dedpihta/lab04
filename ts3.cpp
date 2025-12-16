#include "lab05.hpp"

int argmax(const std::vector<float>& v) {
    if (v.empty()) return -1;

    int idx = 0;
    for (int i = 1; i < (int)v.size(); i++) {
        if (v[i] > v[idx]) idx = i;
    }
    return idx;
}