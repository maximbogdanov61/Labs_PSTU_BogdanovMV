#include <iostream>
using namespace std;

int main()
{
    setlocale(LC_ALL, ".65001");
    int n;
    cout << "Введите размер массива: ";
    cin >> n;
    int a[100][100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (j > i && j < n - 1 - i)
                a[i][j] = 0;
            else
                a[i][j] = 1;
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}