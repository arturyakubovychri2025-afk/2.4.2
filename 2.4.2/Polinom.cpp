#include "Polinom.h"
#include <cmath>

// Конструктор
Polinom::Polinom(int n) {
    if (n > 100) n = 100;
    size = n;
    coef = new double[size] {};
}

// Конструктор копіювання
Polinom::Polinom(const Polinom& other) {
    size = other.size;
    coef = new double[size];

    for (int i = 0; i < size; i++)
        coef[i] = other.coef[i];
}

// Деструктор
Polinom::~Polinom() {
    delete[] coef;
}

// Присвоєння
Polinom& Polinom::operator=(const Polinom& other) {
    if (this != &other) {
        delete[] coef;

        size = other.size;
        coef = new double[size];

        for (int i = 0; i < size; i++)
            coef[i] = other.coef[i];
    }
    return *this;
}

// Додавання
Polinom Polinom::operator+(const Polinom& other) const {
    int maxSize = max(size, other.size);
    Polinom result(maxSize);

    for (int i = 0; i < maxSize; i++) {
        double a = (i < size) ? coef[i] : 0;
        double b = (i < other.size) ? other.coef[i] : 0;
        result.coef[i] = a + b;
    }

    return result;
}

// Віднімання
Polinom Polinom::operator-(const Polinom& other) const {
    int maxSize = max(size, other.size);
    Polinom result(maxSize);

    for (int i = 0; i < maxSize; i++) {
        double a = (i < size) ? coef[i] : 0;
        double b = (i < other.size) ? other.coef[i] : 0;
        result.coef[i] = a - b;
    }

    return result;
}

// Множення
Polinom Polinom::operator*(const Polinom& other) const {
    int newSize = min(size + other.size - 1, 100);
    Polinom result(newSize);

    for (int i = 0; i < size; i++)
        for (int j = 0; j < other.size; j++)
            if (i + j < 100)
                result.coef[i + j] += coef[i] * other.coef[j];

    return result;
}

// Порівняння
bool Polinom::operator==(const Polinom& other) const {
    if (size != other.size) return false;

    for (int i = 0; i < size; i++)
        if (coef[i] != other.coef[i])
            return false;

    return true;
}

bool Polinom::operator!=(const Polinom& other) const {
    return !(*this == other);
}

// Ввід
istream& operator>>(istream& in, Polinom& p) {
    for (int i = 0; i < p.size; i++)
        in >> p.coef[i];

    return in;
}

// Вивід
ostream& operator<<(ostream& out, const Polinom& p) {
    for (int i = 0; i < p.size; i++) {
        if (p.coef[i] != 0) {
            out << p.coef[i] << "x^" << i;
            if (i != p.size - 1) out << " + ";
        }
    }
    return out;
}

// Обчислення значення
double Polinom::evaluate(double x) const {
    double result = 0;

    for (int i = 0; i < size; i++)
        result += coef[i] * pow(x, i);

    return result;
}

// Похідна
Polinom Polinom::derivative() const {
    if (size == 1) return Polinom(1);

    Polinom result(size - 1);

    for (int i = 1; i < size; i++)
        result.coef[i - 1] = coef[i] * i;

    return result;
}

// Інтеграл
Polinom Polinom::integral() const {
    Polinom result(min(size + 1, 100));

    for (int i = 0; i < size; i++)
        result.coef[i + 1] = coef[i] / (i + 1);

    return result;
}

// Розмір
int Polinom::getSize() const {
    return size;
}