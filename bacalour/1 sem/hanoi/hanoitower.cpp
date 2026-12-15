#include <iostream>
#include <clocale>
using namespace std;

int a[3][5];
int top[3] = {4, -1, -1};

void show()
{
    cout << "\n";

    for (int i = 4; i >= 0; i--)
    {
        for (int j = 0; j < 3; j++)
        {
            if (a[j][i] == 0)
                cout << "  |  ";
            else
                cout << "  " << a[j][i] << "  ";
        }
        cout << endl;
    }

    cout << "-----------------\n";
    cout << "  A     B     C\n";
}

void move(int from, int to)
{
    int disk = a[from][top[from]];

    a[from][top[from]] = 0;
    top[from]--;

    top[to]++;
    a[to][top[to]] = disk;

    cout << "\nПеремещение кольца " << disk
         << " со стержня " << char('A' + from)
         << " на стержень " << char('A' + to) << endl;

    show();
}

void hanoi(int n, int from, int to, int aux)
{
    if (n == 1)
    {
        move(from, to);
        return;
    }

    hanoi(n - 1, from, aux, to);
    move(from, to);
    hanoi(n - 1, aux, to, from);
}

int main()
{
    setlocale(LC_ALL, ".65001");

    for (int i = 0; i < 5; i++)
        a[0][i] = 5 - i;

    cout << "Начальное состояние:\n";
    show();

    hanoi(5, 0, 2, 1);

    cout << "\nВсе кольца успешно перемещены!\n";

    return 0;
}