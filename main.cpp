#include <iostream>
#include <vector>
#include <string>
#include "print.h"
#include "associative1.h"
#include "associative2.h"
#include "associative3.h"
#include "duplicate.h"
#include "process.h"
#include "unique.h"
#include "vector_tasks.h"

using namespace std;

int main() {
    cout << "--- 1. Print ---" << endl;
    vector<int> v1 = {1, 2, 3};
    Print(v1, ", ");

    cout << "\n--- 2. Checking for repetitions ---" << endl;
    vector<int> nums = {1, 2, 1, 2, 2, 1, 6};
    auto res2 = CheckOccurrences(nums);
    Print(res2, "\n");

    cout << "\n--- 3. Common letters ---" << endl;
    vector<string> words = {"apple", "peach"};
    cout << CommonLetters(words) << endl;

    cout << "\n--- 4. Meeting number of words ---" << endl;
    vector<string> w = {"copy", "delta", "copy", "copy", "delta", "paste", "paste", "beta", "paste"};
    auto res4 = WordOccurrenceNumbers(w);
    Print(res4, "\n");

    cout << "\n--- 5. Duplicate ---" << endl;
    vector<int> v5 = {1, 2, 3};
    Duplicate(v5);
    Print(v5, " ");

    cout << "\n--- 6. Process (only positive ones) ===" << endl;
    vector<int> v6 = {-5, 3, -2, 7, 0, 4};
    Process(v6);

    cout << "\n--- 7. Unique ---" << endl;
    vector<int> v7 = {1, 1, 2, 3, 3, 3, 4, 5, 5};
    auto newEnd = Unique(v7.begin(), v7.end());
    for (auto it = v7.begin(); it != newEnd; ++it)
        cout << *it << " ";
    cout << endl;

    cout << "\n--- 8. Working with a vector ---" << endl;
    vector<int> data;
    ReadNumbersFromFile(data);

    if (data.empty()) {
        cout << "There is no data to process" << endl;
        return 1;
    }

    int n;
    cout << "Enter a number n: ";
    cin >> n;

    Task8a(data, n);
    Task8b(data);
    Task8c(data);
    Task8d(data);

    return 0;
}