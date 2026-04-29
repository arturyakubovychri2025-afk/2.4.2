#include <iostream>
#include "Polinom.h"
using namespace std;

int main() {
    Polinom p1(3), p2(3);

    cout << "Enter coefficients for p1:\n";
    cin >> p1;

    cout << "Enter coefficients for p2:\n";
    cin >> p2;

    cout << "\np1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;

    // Арифметика
    cout << "\np1 + p2 = " << (p1 + p2) << endl;
    cout << "p1 - p2 = " << (p1 - p2) << endl;
    cout << "p1 * p2 = " << (p1 * p2) << endl;

    // Порівняння
    if (p1 == p2)
        cout << "p1 == p2\n";
    else
        cout << "p1 != p2\n";

    // Значення
    double x;
    cout << "\nEnter x: ";
    cin >> x;
    cout << "p1(" << x << ") = " << p1.evaluate(x) << endl;

    // Похідна
    cout << "\np1' = " << p1.derivative() << endl;

    // Інтеграл
    cout << "Integral p1 = " << p1.integral() << endl;

    return 0;
}