#ifndef PRINT_CPP
#define PRINT_CPP

#include "print.h"

using namespace std;

template <typename Container>
void Print(const Container& cont, const string& delimiter) {
    bool first = true;
    for (const auto& elem : cont) {
        if (!first)
            cout << delimiter;
        cout << elem;
        first = false;
    }
    cout << endl;
}

#endif