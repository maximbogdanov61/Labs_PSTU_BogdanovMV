#include <iostream>
#include <clocale>
#include <string>
#include <windows.h>

using namespace std;

struct Apartment
{
    int price; //цена
    int size; //площадь
    string zone; //район
    void PrintInfo()
    {
        cout << "Цена: " << price << endl;
        cout << "Площадь: " << size << endl;
        cout << "Район: " << zone << endl;
    }
};

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".65001");
    cout << "Вы - арендодатель. Введите кол-во объявлений: ";
    int n;
    cin >> n;
    cout << endl << "Заполните объявления: " << endl << endl;

    Apartment* house = new Apartment[n];
    for (int i = 0; i < n; ++i)
    {
        cout << "Объявление № " << i+1 << ": " << endl;
        cout << "Цена аренды: ";
        cin >> house[i].price;
        cout << "Площадь квартиры (кв. м): ";
        cin >> house[i].size;
        cout << "Район: ";
        cin.ignore();
        getline(cin, house[i].zone);
        cout << endl;
    }
    
    int i;
    cout << "Теперь вы - клиент. Выберите главный критерий в выборе квартиры [ цена(1), площадь(2), район(3) ]: ";
    cin >> i;
    cin.ignore();
    cout << endl;
    bool F = false;
    if (i == 1)
    {
        cout << "Укажите в пределах какой цены вы рассматриваете квартиру: ";
        int p;
        cin >> p;
        cout << endl;
        for (int i = 0; i < n; ++i)
        {
            if (house[i].price <= p)
            {
                if (!F)
                {
                    cout << "Вот подходящие объявления: " << endl << endl;
                    F = true;
                }
                cout << "Объявление № " << i << endl;
                house[i].PrintInfo();
                cout << endl;
            }
        }
    }
    else if (i == 2)
    {
        cout << "Укажите желаемую площадь квартиры: ";
        int s;
        cin >> s;
        cout << endl;
        for (int i = 0; i < n; ++i)
        {
            if ((house[i].size >= (s - 10)) &&  (house[i].size <= (s + 10)))
            {
                if (!F)
                {
                    cout << "Вот подходящие объявления: " << endl << endl;
                    F = true;
                }
                cout << "Объявление № " << i << endl;
                house[i].PrintInfo();
                cout << endl;
            }
        }
    }
    else
    {
        cout << "Укажите желаемый район: ";
        string s;
        getline(cin, s);
        cout << endl;
        for (int i = 0; i < n; ++i)
        {
            if (house[i].zone == s)
            {
                if (!F)
                {
                    cout << "Вот подходящие объявления: " << endl << endl;
                    F = true;
                }
                cout << "Объявление № " << i << endl;
                house[i].PrintInfo();
                cout << endl;
            }
        }
    }

    delete[] house;
    return 0;   
}