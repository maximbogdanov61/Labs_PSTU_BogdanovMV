#include <iostream>
#include <string>
#include <sstream>
#include <clocale>
#include <windows.h>

using namespace std;

bool hasVowel(const string& word)
{
    const string vowels[] = {
        "а", "е", "ё", "и", "о",
        "у", "ы", "э", "ю", "я",
        "А", "Е", "Ё", "И", "О",
        "У", "Ы", "Э", "Ю", "Я"
    };

    for (int i = 0; i < 20; i++)
    {
        if (word.find(vowels[i]) != string::npos)
            return true;
    }

    return false;
}

int main()
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF8");

    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    if (text.length() > 255)
    {
        cout << "Ошибка: строка длиннее 255 символов.";
        return 0;
    }

    stringstream stream(text);
    string word;
    bool found = false;

    cout << "Слова без гласных: ";

    while (stream >> word)
    {
        if (!word.empty() && word.back() == '.')
            word.pop_back();

        if (!word.empty() && !hasVowel(word))
        {
            cout << word << " ";
            found = true;
        }
    }

    if (!found)
        cout << "Таких слов нет.";

    cout << endl;

    return 0;
}
