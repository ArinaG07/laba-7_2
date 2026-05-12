#include "associative1.h"
#include <unordered_set>

using namespace std;

vector<string> CheckOccurrences(const vector<int>& numbers) {
    unordered_set<int> seen;
    vector<string> result;
    for (int num : numbers) {
        if (seen.find(num) != seen.end())
            result.push_back("YES");
        else
            result.push_back("NO");
        seen.insert(num);
    }
    return result;
}