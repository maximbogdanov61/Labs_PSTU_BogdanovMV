#include <iostream>
#include <stdio.h>
#include <clocale>

using namespace std;

struct State
{
    char name[30];
    char capital[30];
    int population;
    double area;
};

// Создание файла
void createFile()
{
    FILE *f;
    State s;

    f = fopen("states.dat", "wb");

    if (f == NULL)++++++
    {
        cout << "Ошибка создания файла!";
        return;
    }

    for (int i = 0; i < 5; i++)
    {
        cout << "\nНазвание государства: ";
        cin >> s.name;

        cout << "Столица: ";
        cin >> s.capital;

        cout << "Население: ";
        cin >> s.population;

        cout << "Площадь: ";
        cin >> s.area;

        fwrite(&s, sizeof(State), 1, f);
    }

    fclose(f);
}

// Вывод всего содержимого файла
void printFile()
{
    FILE *f;
    State s;

    f = fopen("states.dat", "rb");

    if (f == NULL)
    {
        cout << "Ошибка открытия файла!";
        return;
    }

    while (fread(&s, sizeof(State), 1, f) == 1)
    {
        cout << "\n-------------------------";
        cout << "\nНазвание государства: " << s.name;
        cout << "\nСтолица: " << s.capital;
        cout << "\nНаселение: " << s.population;
        cout << "\nПлощадь: " << s.area;
        cout << "\n-------------------------\n";
    }

    fclose(f);
}

// Удаление государств
void deleteStates()
{
    FILE *f, *temp;
    State s;
    int limit;

    cout << "\nВведите минимальную численность населения: ";
    cin >> limit;

    f = fopen("states.dat", "rb");
    temp = fopen("temp.dat", "wb");

    if (f == NULL || temp == NULL)
    {
        cout << "Ошибка открытия файла!";
        return;
    }

    while (fread(&s, sizeof(State), 1, f) == 1)
    {
        if (s.population >= limit)
            fwrite(&s, sizeof(State), 1, temp);
    }

    fclose(f);
    fclose(temp);

    remove("states.dat");
    rename("temp.dat", "states.dat");
}

// Добавление государства
void addState()
{
    FILE *f, *temp;
    State s;
    int number, i = 1;
    bool found = false;

    cout << "\nПосле какого элемента добавить государство? ";
    cin >> number;

    f = fopen("states.dat", "rb");
    temp = fopen("temp.dat", "wb");

    if (f == NULL || temp == NULL)
    {
        cout << "Ошибка открытия файла!";
        return;
    }

    while (fread(&s, sizeof(State), 1, f) == 1)
    {
        fwrite(&s, sizeof(State), 1, temp);

        if (i == number)
        {
            cout << "\nНазвание государства: ";
            cin >> s.name;

            cout << "Столица: ";
            cin >> s.capital;

            cout << "Население: ";
            cin >> s.population;

            cout << "Площадь: ";
            cin >> s.area;

            fwrite(&s, sizeof(State), 1, temp);
            found = true;
        }

        i++;
    }

    fclose(f);
    fclose(temp);

    if (found)
    {
        remove("states.dat");
        rename("temp.dat", "states.dat");
        cout << "Государство добавлено!";
    }
    else
    {
        remove("temp.dat");
        cout << "Элемент с таким номером не найден!";
    }
}

int main()
{
    setlocale(LC_ALL, ".65001");

    createFile();

    cout << "\nИсходный файл:\n";
    printFile();

    deleteStates();

    cout << "\nФайл после удаления:\n";
    printFile();

    addState();

    cout << "\nИтоговый файл:\n";
    printFile();

    return 0;
}
