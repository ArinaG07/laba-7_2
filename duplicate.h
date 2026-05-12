#ifndef DUPLICATE_H
#define DUPLICATE_H

#include <vector>

using namespace std;

template <typename T>
void Duplicate(vector<T>& v) {
    size_t n = v.size();
    for (size_t i = 0; i < n; ++i) {
        v.push_back(v[i]);
    }
}

#endif