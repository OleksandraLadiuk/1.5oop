#include <iostream>
#include "Date.h"
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Date d1, d2;

    cout << "Дата 1:" << endl;
    d1.Read();

    cout << "Дата 2:" << endl;
    d2.Read();

    cout << "Перша дата: "; d1.Display();
    cout << "Друга дата: "; d2.Display();

    if (d1.IsGreater(d2))
        cout << "Перша дата більша" << endl;
    else if (d1.IsEqual(d2))
        cout << "Дати однакові" << endl;
    else
        cout << "Друга дата більша" << endl;

    return 0;
}