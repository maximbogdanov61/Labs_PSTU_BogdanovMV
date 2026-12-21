#include <iostream>
#include <clocale>
using namespace std;

struct Worker// Структура для хранения данных о работнике
{
    string fio;    // fio = ФИО работника
    int days;      // days = отработанные дни
    double oplata; // oplata = оплата за один отработанный день
    double premia; // premia = премия
};

void printWorker(Worker ad)// Функция вывода данных и расчета зарплаты. Принимает структуру по значению.
{
    // "Fio: " = "ФИО: "
    cout << "ФИО: " << ad.fio << endl;
    
    // "Otrabotannye dni: " = "Отработанные дни: "
    cout << "Отработанные дни: " << ad.days << endl;
    
    // "Oplata truda: " = "Оплата труда (за день): "
    cout << "Оплата труда: " << ad.oplata << endl;
    
    // "Premiya: " = "Премия: "
    cout << "Премия: " << ad.premia << endl;
    
    // "Salary: " = "Заработная плата (Итог): "
    // Формула: (отработанные дни * оплата за день) + премия
    cout << "Зарплата: " << (ad.days * ad.oplata + ad.premia) << endl;
}

int main()
{
    setlocale(LC_ALL,".65001");
    Worker ad; // ad = экземпляр структуры Worker
    
    // "Enter FIO: " = "Введите ФИО: "
    cout << "Введите ФИО: ";
    cin >> ad.fio;
    
    // "Enter otrabotannye dni: " = "Введите отработанные дни: "
    cout << "Введите отработанные дни: ";
    cin >> ad.days;
    
    // "Enter oplata: " = "Введите оплату (за день): "
    cout << "Введите оплату: ";
    cin >> ad.oplata;
    
    // "Enter premiya: " = "Введите премию: "
    cout << "Введите премию: ";
    cin >> ad.premia;
    
    cout << endl; // Пустая строка для разделения
    printWorker(ad); // Вызываем функцию для расчета и вывода
    return 0;
}