#pragma once
#include <iostream>
using namespace std;

class Polinom {
private:
    double* coef;   // масив коефіцієнтів
    int size;       // кількість коефіцієнтів (<=100)

public:
    // Конструктори
    Polinom(int n = 1);
    Polinom(const Polinom& other);

    // Деструктор
    ~Polinom();

    // Оператори
    Polinom& operator=(const Polinom& other);
    Polinom operator+(const Polinom& other) const;
    Polinom operator-(const Polinom& other) const;
    Polinom operator*(const Polinom& other) const;

    bool operator==(const Polinom& other) const;
    bool operator!=(const Polinom& other) const;

    // Ввід / вивід
    friend istream& operator>>(istream& in, Polinom& p);
    friend ostream& operator<<(ostream& out, const Polinom& p);

    // Методи
    double evaluate(double x) const;   // значення полінома
    Polinom derivative() const;        // похідна
    Polinom integral() const;          // інтеграл

    int getSize() const;
};
