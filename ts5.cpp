#include "lab05.hpp"

bool remove_first_negative_element(const std::vector<int>& vec, int& removed_element) {
    removed_element = 0;
    for (size_t i = 0; i < vec.size(); i++) {
        if (vec[i] < 0) {
            removed_element = vec[i];
            return true;
        }
    }
    return false;
}