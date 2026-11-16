#include <iostream>
#include <complex>
#include <clocale>
using namespace std;

//умножение целых чисел
int mult(int a, int b)
{
    return a * b;
}

//умножение комплексных чисел
complex<double> mult(complex<double> a, complex<double> b)
{
    return a * b;
}

int main(){
    setlocale(LC_ALL, ".65001"); //подключение русского языка
    int a = -5, b = 6;
    cout << "Произведение целых чисел " << a << " и " << b << ": " << mult(a, b) << endl;

    complex<double> x(2, 3);     //число 2 + 3i
    complex<double> y(4, -1);    //число 4 - i
    cout << "Произведение комплексных чисел: " << mult(x, y) << endl;
    return 0;
}