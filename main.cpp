// Farida Khusanova
// CIS 1202 - 501
// December 7, 2026
// Assignment 15b - Templates

#include <iostream>
#include <cmath>
using namespace std;

// Returns half of a floating-point value.
template <typename T>
T half(T value)
{
    return value / 2;
}
// Returns half of an integer, rounded.
int half(int value)
{
    return static_cast<int>(
        round(static_cast<double>(value) / 2.0));
}
int main()
{
    double a = 7.0;
    float b = 5.0f;
    int c = 3;

    cout << half(a) << endl;
    cout << half(b) << endl;
    cout << half(c) << endl;

    return 0;
}