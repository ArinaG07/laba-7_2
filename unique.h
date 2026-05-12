#ifndef UNIQUE_H
#define UNIQUE_H

using namespace std;

template <typename Iter>
Iter Unique(Iter first, Iter last) {
    if (first == last) return last;
    Iter result = first;
    for (Iter it = next(first); it != last; ++it) {
        if (!(*result == *it)) {
            ++result;
            *result = *it;
        }
    }
    return ++result;
}

#endif