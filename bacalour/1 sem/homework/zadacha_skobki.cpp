#include <iostream>
#include <clocale>
#include <stack>
#include <string>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".65001");

    stack<char> s;
    string str;

    cout << "Введите строку: ";
    cin >> str;

    bool pravilno = true;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == '(' || str[i] == '[' || str[i] == '{')
        {
            s.push(str[i]);
        }
        else if (str[i] == ')' || str[i] == ']' || str[i] == '}')
        {
            if (s.empty())
            {
                pravilno = false;
                break;
            }

            char c = s.top();

            if ((str[i] == ')' && c == '(') ||
                (str[i] == ']' && c == '[') ||
                (str[i] == '}' && c == '{'))
            {
                s.pop();
            }
            else
            {
                pravilno = false;
                break;
            }
        }
    }

    if (!s.empty())
        pravilno = false;

    if (pravilno)
        cout << "Скобки расставлены правильно!";
    else
        cout << "Скобки расставлены неправильно!";

    return 0;
}
