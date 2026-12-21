#include <iostream>
#include <cmath>
#include <clocale>
#include <iomanip>

using namespace std;

// Функция уравнения
double f(double x)
{
    return 3 * sin(sqrt(x)) + 0.35 * x - 3.8;
}

// Метод половинного деления
double root(double (*func)(double), double a, double b, double e)
{
    double x;

    while (b - a > e)
    {
        x = (a + b) / 2;

        if (func(a) * func(x) < 0)
            b = x;
        else
            a = x;
    }

    return (a + b) / 2;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    double a = 2;
    double b = 3;
    double e = 0.001;

    cout << "Решение уравнения методом половинного деления\n";

    if (f(a) * f(b) >= 0)
    {
        cout << "На данном отрезке нет смены знака!";
        return 0;
    }

    double x = root(f, a, b, e);

    cout << fixed << setprecision(4);
    cout << "Найденный корень: " << x << endl;
    cout << "Точное значение: 2.2985" << endl;

    return 0;
}