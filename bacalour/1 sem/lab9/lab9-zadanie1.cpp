#include <iostream>
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <clocale>

using namespace std;

// Создание файла F1
void createFile()
{
    FILE *f;
    char s[256];

    f = fopen("F1.txt", "w");

    if (f == NULL)
    {
        cout << "Ошибка создания файла!";
        return;
    }

    cout << "Введите 10 строк:\n";

    for (int i = 0; i < 10; i++)
    {
        cout << i + 1 << ": ";
        cin.getline(s, 256);

        fputs(s, f);
        fputs("\n", f);
    }

    fclose(f);
}

// Вывод файла
void printFile(char name[])
{
    FILE *f;
    char s[256];

    f = fopen(name, "r");

    if (f == NULL)
    {
        cout << "Ошибка открытия файла!";
        return;
    }

    while (fgets(s, 256, f) != NULL)
    {
        cout << s;
    }

    fclose(f);
}

// Копирование подходящих строк из F1 в F2
void copyFile()
{
    FILE *f1, *f2;
    char s[256];
    int first, last;

    f1 = fopen("F1.txt", "r");
    f2 = fopen("F2.txt", "w");

    if (f1 == NULL || f2 == NULL)
    {
        cout << "Ошибка открытия файла!";
        return;
    }

    while (fgets(s, 256, f1) != NULL)
    {
        int n = strlen(s);

        // Убираем символ перехода на новую строку
        while (n > 0 && (s[n - 1] == '\n' || s[n - 1] == '\r'))
        {
            s[n - 1] = '\0';
            n--;
        }

        // Находим первый и последний символы без пробелов
        first = 0;
        last = n - 1;

        while (s[first] == ' ' && first < n)
            first++;

        while (last >= 0 && s[last] == ' ')
            last--;

        if (first <= last && tolower((unsigned char)s[first]) ==
            tolower((unsigned char)s[last]))
        {
            fputs(s, f2);
            fputs("\n", f2);
        }
    }

    fclose(f1);
    fclose(f2);
}

// Подсчёт символов в F2
void countSymbols()
{
    FILE *f;
    int count = 0;
    char c;

    f = fopen("F2.txt", "r");

    if (f == NULL)
    {
        cout << "Ошибка открытия файла!";
        return;
    }

    while ((c = fgetc(f)) != EOF)
    {
        count++;
    }

    fclose(f);

    cout << "\nКоличество символов в F2: " << count;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    createFile();

    cout << "\nСодержимое файла F1:\n";
    printFile("F1.txt");

    copyFile();

    cout << "\n\nСодержимое файла F2:\n";
    printFile("F2.txt");

    countSymbols();

    return 0;
}
