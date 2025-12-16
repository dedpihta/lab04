#include "lab05.hpp"

void sort(std::vector<float>& v) {
    int n = (int)v.size();
    for (int i = 0; i < n; i++) {
        for (int j = 0; j + 1 < n; j++) {
            if (v[j] < v[j + 1]) {
                float tmp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = tmp;
            }
        }
    }
}