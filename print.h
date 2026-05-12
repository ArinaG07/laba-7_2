#ifndef PRINT_H
#define PRINT_H

#include <iostream>
#include <string>
#include "print.cpp"  

using namespace std;

template <typename Container>
void Print(const Container& cont, const string& delimiter);

#endif