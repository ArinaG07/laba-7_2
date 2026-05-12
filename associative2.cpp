#include "associative2.h"
#include <set>
#include <algorithm>

using namespace std;

string CommonLetters(const vector<string>& words) {
    if (words.empty()) return "";

    set<char> common;
    for (char c : words[0]) common.insert(c);

    for (size_t i = 1; i < words.size(); ++i) {
        set<char> current;
        for (char c : words[i]) current.insert(c);
        
        set<char> intersection;
        for (char c : common) {
            if (current.find(c) != current.end())
                intersection.insert(c);
        }
        common = intersection;
    }

    string result;
    for (char c : common) result += c;
    return result;
}