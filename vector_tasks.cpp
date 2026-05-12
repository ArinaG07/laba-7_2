#include "vector_tasks.h"
#include <iostream>
#include <fstream>
#include <algorithm>
#include <numeric>

using namespace std;

void ReadNumbersFromFile(vector<int>& data) {
    string filename = "input.txt";  
    ifstream in(filename);
    if (!in) {
        cerr << "File opening error " << filename << "!" << endl;
        return;
    }
    int x;
    while (in >> x) data.push_back(x);
}

void Task8a(const vector<int>& data, int n) {
    int cnt = count(data.begin(), data.end(), n);
    cout << "Number " << n << " it occurs " << cnt << " once" << endl;
    cout << "Positions: ";
    for (size_t i = 0; i < data.size(); ++i)
        if (data[i] == n) cout << i << " ";
    cout << endl;
}

void Task8b(vector<int>& data) {
    vector<size_t> evenPositions;
    for (size_t i = 0; i < data.size(); ++i)
        if (data[i] % 2 == 0) evenPositions.push_back(i);

    cout << "The number of even numbers: " << evenPositions.size() << endl;
    cout << "Numbers of even elements: ";
    for (size_t pos : evenPositions) cout << pos << " ";
    cout << endl;

    int oddCount = data.size() - evenPositions.size();

    if (evenPositions.size() > oddCount) {
        int sumEven = 0;
        for (size_t pos : evenPositions) sumEven += data[pos];
        cout << "The sum of even numbers: " << sumEven << endl;
    } else {
        int sumAll = accumulate(data.begin(), data.end(), 0);
        cout << "The sum of all: " << sumAll << endl;
    }
}

void Task8c(vector<int>& data) {
    cout << "The original vector: ";
    for (int x : data) cout << x << " ";
    cout << endl;

    sort(data.begin(), data.end());
    cout << "Sorted: ";
    for (int x : data) cout << x << " ";
    cout << endl;
}

void Task8d(vector<int>& data) {
    if (data.size() >= 2)
        swap(data.front(), data.back());

    cout << "After the swap of the first and last: ";
    for (int x : data) cout << x << " ";
    cout << endl;
}