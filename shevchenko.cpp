#include "shevchenko.h"
#include <iostream>

using namespace std;

const double G = 9.81;

// Давление твёрдого тела: P = F / S
double pressure(double F, double S) {
    if (S <= 0) {
        cout << "Ошибка: площадь опоры S должна быть больше 0!\n";
        return 0;
    }
    return F / S;
}

// Гидростатическое давление: P = rho * g * h
double hydrostaticPressure(double rho, double h) {
    if (rho < 0 || h < 0) {
        cout << "Ошибка: плотность и глубина не могут быть отрицательными!\n";
        return 0;
    }
    return rho * G * h;
}
