#pragma once

class Triad {
private:
    int first;
    int second;
    int third;

public:
    int getFirst() const { return first; }
    int getSecond() const { return second; }
    int getThird() const { return third; }

    void setFirst(int value) { first = value; }
    void setSecond(int value) { second = value; }
    void setThird(int value) { third = value; }

    void Init(int f, int s, int t);
    void Display() const;
    void Read();

    bool Greater(Triad t2) const;
    bool Equal(Triad t2) const;
};