#include <iostream>
#include <cstdarg>
#include <clocale>
using namespace std;

//сумма a1*a2 + a2*a3 + a3*a4 + ...
//k - количество чисел, дальше идут сами числа типа int
int sum(int k, ...)
{
    va_list p;                   //список параметров
    va_start(p, k);              //встаём на начало списка (сразу после k)
    int s = 0;
    int a = va_arg(p, int);      //первое число
    for (int i = 2; i <= k; i++)
    {
        int b = va_arg(p, int);  //следующее число
        s = s + a * b;           //добавляем произведение двух соседних чисел
        a = b;                   //следующее число становится предыдущим
    }
    va_end(p);                   //заканчиваем работу со списком
    return s;
}

int main(){
    setlocale(LC_ALL, ".65001"); //подключение русского языка
    cout << "Сумма для 5 чисел: " << sum(5, 1, 2, 3, 4, 5) << endl;
    cout << "Сумма для 10 чисел: " << sum(10, 2, 4, 6, 8, 10, 1, 3, 5, 7, 9) << endl;
    cout << "Сумма для 12 чисел: " << sum(12, 3, 1, 4, 1, 5, 9, 2, 6, 5, 3, 5, 8) << endl;
    return 0;
}