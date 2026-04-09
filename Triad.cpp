#include "Triad.h"
#include <iostream>

using namespace std;

void Triad::Init(int f, int s, int t) {
    first = f;
    second = s;
    third = t;
}

void Triad::Display() const {
    cout << first << "." << second << "." << third << endl;
}

void Triad::Read() {
    int f, s, t;
    cout << "¬вед≥ть три числа:" << endl;
    cout << " first = "; cin >> f;
    cout << " second = "; cin >> s;
    cout << " third = "; cin >> t;
    Init(f, s, t);
}

bool Triad::Greater(Triad t2) const {
    if (first > t2.first) return true;
    if (first == t2.first && second > t2.second) return true;
    if (first == t2.first && second == t2.second && third > t2.third) return true;
    return false;
}

bool Triad::Equal(Triad t2) const {
    return (first == t2.first && second == t2.second && third == t2.third);
}