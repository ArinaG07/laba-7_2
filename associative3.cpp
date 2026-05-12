#include "associative3.h"
#include <unordered_map>

using namespace std;

vector<int> WordOccurrenceNumbers(const vector<string>& words) {
    unordered_map<string, int> count;
    vector<int> result;
    for (const auto& w : words) {
        count[w]++;
        result.push_back(count[w]);
    }
    return result;
}