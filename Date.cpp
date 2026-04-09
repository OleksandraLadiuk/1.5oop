#include "Date.h"
#include <iostream>

using namespace std;

void Date::Init(Triad t) {
    triad = t;
}

void Date::Display() const {
    triad.Display(); // використовуЇмо делегуванн€
}

void Date::Read() {
    Triad t;
    cout << "¬вед≥ть дату (р≥к, м≥с€ць, день):" << endl;
    t.Read();
    Init(t);
}

bool Date::IsGreater(Date d2) const {
    return triad.Greater(d2.getTriad());
}

bool Date::IsEqual(Date d2) const {
    return triad.Equal(d2.getTriad());
}