#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_ALL, ".65001");
    int n;
    cout << "Введите размер матрицы: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (abs(i - n / 2) + abs(j - n / 2) == n / 2)
                cout << "1 ";
            else
                cout << "0 ";
        }
        cout << endl;
    }
    return 0;
}