#pragma once
#include "Triad.h"

class Date {
private:
    Triad triad; // поле "трійка чисел"

public:
    Triad getTriad() const { return triad; }
    void setTriad(Triad value) { triad = value; }

    void Init(Triad t);
    void Display() const;
    void Read();

    // Методи порівняння дат
    bool IsGreater(Date d2) const;
    bool IsEqual(Date d2) const;
};