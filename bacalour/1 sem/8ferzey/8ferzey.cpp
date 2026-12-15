#include <iostream>
#include <clocale>
using namespace std;

int a[8][8] = {0};

// Вывод шахматной доски
void printBoard()
{
    for (int i = 0; i < 8; i++)
    {
        for (int j = 0; j < 8; j++)
        {
            cout << a[i][j];
        }
        cout << endl;
    }
}

// Проверка возможности установки ферзя
bool check(int row, int col)
{
    // Проверка столбца
    for (int i = 0; i < row; i++)
    {
        if (a[i][col] == 7)
            return false;
    }

    // Проверка диагонали слева
    for (int i = row - 1, j = col - 1;
         i >= 0 && j >= 0; i--, j--)
    {
        if (a[i][j] == 7)
            return false;
    }

    // Проверка диагонали справа
    for (int i = row - 1, j = col + 1;
         i >= 0 && j < 8; i--, j++)
    {
        if (a[i][j] == 7)
            return false;
    }

    return true;
}

// Рекурсивное размещение ферзей
bool solve(int row)
{
    // Все 8 ферзей установлены
    if (row == 8)
        return true;

    int start = 0;

    // Первый ферзь не ставится в первый столбец
    if (row == 0)
        start = 1;

    for (int col = start; col < 8; col++)
    {
        if (check(row, col))
        {
            a[row][col] = 7;

            cout << "\nУстановка ферзя: строка "
                 << row + 1 << ", столбец "
                 << col + 1 << endl;

            printBoard();

            cout << "\nНажмите Enter...";
            cin.get();

            if (solve(row + 1))
                return true;

            a[row][col] = 0;

            cout << "\nВозврат назад: удаление ферзя из строки "
                 << row + 1 << ", столбца "
                 << col + 1 << endl;

            printBoard();

            cout << "\nНажмите Enter...";
            cin.get();
        }
        else
        {
            cout << "\nНевозможно установить ферзя: строка "
                 << row + 1 << ", столбец "
                 << col + 1 << endl;

            printBoard();

            cout << "\nНажмите Enter...";
            cin.get();
        }
    }

    return false;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    cout << "ЗАДАЧА О ВОСЬМИ ФЕРЗЯХ\n";
    cout << "0 - пустая клетка\n";
    cout << "7 - ферзь\n\n";

    cout << "Начальная доска:\n";
    printBoard();

    cout << "\nНажмите Enter для начала...";
    cin.get();

    if (solve(0))
    {
        cout << "\nРЕШЕНИЕ НАЙДЕНО!\n";
        printBoard();
    }
    else
    {
        cout << "\nРешение не найдено!\n";
    }

    return 0;
}