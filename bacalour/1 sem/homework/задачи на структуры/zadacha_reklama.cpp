#include <iostream>
#include <cmath>
#include <clocale>
using namespace std;

struct Advertising {
    int views;
    double clickPercent;
    double clickIncome;
};

int main()
{
    setlocale(LC_ALL,".65001");
    Advertising ad;
    cout << "Введите число показов, процент кликов и доход за клик:\n";
    if (!(cin >> ad.views >> ad.clickPercent >> ad.clickIncome)) {
        cout << "Ошибка ввода.\n";
        return 1;
    }
    if (ad.views < 0 || ad.clickPercent < 0 || ad.clickPercent > 100 ||
        ad.clickIncome < 0) {
        cout << "Проверьте значения. Процент должен быть от 0 до 100.\n";
        return 1;
    }
    // Сначала переводим проценты в долю от единицы.
    double share = ad.clickPercent / 100;
    double clicks = ad.views * share;
    double income = clicks * ad.clickIncome;
    if (!isfinite(income)) {
        cout << "Слишком большой доход.\n";
        return 1;
    }
    cout << ad.clickPercent << " / 100 = " << share << '\n';
    cout << "Клики: " << ad.views << " * " << share << " = " << clicks
         << '\n';
    cout << "Доход: " << clicks << " * " << ad.clickIncome << " = ";
    cout << fixed;
    cout.precision(2);
    cout << income << '\n';
    return 0;
}