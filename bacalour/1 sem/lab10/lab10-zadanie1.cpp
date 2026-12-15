#include <iostream>
#include <clocale>

using namespace std;

// Создание массива
int* createArray(int n)
{
    int *a = new int[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Введите элемент " << i + 1 << ": ";
        cin >> a[i];
    }

    return a;
}

// Вывод массива
void printArray(int *a, int n)
{
    if (n == 0)
    {
        cout << "Массив пуст!";
        return;
    }

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }

    cout << endl;
}

// Удаление K элементов
int* deleteElements(int *a, int &n, int number, int k)
{
    int newN = n - k;
    int *b = new int[newN];

    for (int i = 0; i < number - 1; i++)
    {
        b[i] = a[i];
    }

    for (int i = number - 1; i < newN; i++)
    {
        b[i] = a[i + k];
    }

    delete[] a;

    n = newN;

    return b;
}

// Добавление элемента с заданным ключом
int* addElement(int *a, int &n, int key)
{
    int *b = new int[n + 1];

    for (int i = 0; i < n; i++)
    {
        b[i] = a[i];
    }

    b[n] = key;

    delete[] a;

    n++;

    return b;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    int n, k, number, key;

    cout << "Введите размер массива: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Неверный размер массива!";
        return 0;
    }

    int *a = createArray(n);

    cout << "\nИсходный массив:\n";
    printArray(a, n);

    cout << "\nС какого номера удалить элементы? ";
    cin >> number;

    cout << "Сколько элементов удалить? ";
    cin >> k;

    if (number < 1 || number > n || k < 0 || k > n - number + 1)
    {
        cout << "Неверные данные!";
        delete[] a;
        return 0;
    }

    a = deleteElements(a, n, number, k);

    cout << "\nМассив после удаления:\n";
    printArray(a, n);

    cout << "\nВведите ключ нового элемента: ";
    cin >> key;

    a = addElement(a, n, key);

    cout << "\nИтоговый массив:\n";
    printArray(a, n);

    delete[] a;

    return 0;
}
