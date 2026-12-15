#include <iostream>
#include <stdio.h>
#include <clocale>

using namespace std;

struct Node
{
    int key;
    Node* next;
};

// Добавление элемента в конец списка
void addEnd(Node*& head, int key)
{
    Node* p = new Node;
    p->key = key;
    p->next = NULL;

    if (head == NULL)
    {
        head = p;
        return;
    }

    Node* q = head;

    while (q->next != NULL)
    {
        q = q->next;
    }

    q->next = p;
}

// Создание списка
Node* createList(int n)
{
    Node* head = NULL;
    int x;

    for (int i = 0; i < n; i++)
    {
        cout << "Введите элемент: ";
        cin >> x;
        addEnd(head, x);
    }

    return head;
}

// Вывод списка
void printList(Node* head)
{
    if (head == NULL)
    {
        cout << "Список пустой!\n";
        return;
    }

    Node* p = head;

    while (p != NULL)
    {
        cout << p->key << " ";
        p = p->next;
    }

    cout << endl;
}

// Удаление K элементов с заданного номера
void deleteElements(Node*& head, int number, int k)
{
    Node* p = head;
    Node* prev = NULL;

    for (int i = 1; i < number; i++)
    {
        prev = p;
        p = p->next;
    }

    for (int i = 0; i < k; i++)
    {
        Node* temp = p;
        p = p->next;
        delete temp;
    }

    if (prev == NULL)
        head = p;
    else
        prev->next = p;
}

// Добавление элемента перед заданным ключом
void addBeforeKey(Node*& head, int key, int newKey)
{
    Node* p = head;
    Node* prev = NULL;

    while (p != NULL && p->key != key)
    {
        prev = p;
        p = p->next;
    }

    if (p == NULL)
    {
        cout << "Такого ключа нет!\n";
        return;
    }

    Node* temp = new Node;
    temp->key = newKey;
    temp->next = p;

    if (prev == NULL)
        head = temp;
    else
        prev->next = temp;
}

// Запись списка в файл
void saveList(Node* head)
{
    FILE* f = fopen("list.dat", "wb");

    if (f == NULL)
    {
        cout << "Ошибка открытия файла!\n";
        return;
    }

    int n = 0;
    Node* p = head;

    while (p != NULL)
    {
        n++;
        p = p->next;
    }

    fwrite(&n, sizeof(int), 1, f);

    p = head;

    while (p != NULL)
    {
        fwrite(&p->key, sizeof(int), 1, f);
        p = p->next;
    }

    fclose(f);
    cout << "Список записан в файл.\n";
}

// Уничтожение списка
void destroyList(Node*& head)
{
    while (head != NULL)
    {
        Node* p = head;
        head = head->next;
        delete p;
    }
}

// Восстановление списка из файла
Node* loadList()
{
    FILE* f = fopen("list.dat", "rb");

    if (f == NULL)
    {
        cout << "Ошибка открытия файла!\n";
        return NULL;
    }

    int n;

    if (fread(&n, sizeof(int), 1, f) != 1)
    {
        fclose(f);
        return NULL;
    }

    Node* head = NULL;
    int x;

    for (int i = 0; i < n; i++)
    {
        if (fread(&x, sizeof(int), 1, f) != 1)
        {
            cout << "Ошибка чтения файла!\n";
            destroyList(head);
            fclose(f);
            return NULL;
        }

        addEnd(head, x);
    }

    fclose(f);
    return head;
}

int main()
{
    setlocale(LC_ALL, ".65001");

    Node* head = NULL;
    int n, number, k, key, newKey;

    cout << "Введите количество элементов: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Неверное количество элементов!";
        return 0;
    }

    head = createList(n);

    cout << "\nИсходный список:\n";
    printList(head);

    cout << "\nС какого номера удалить элементы? ";
    cin >> number;

    cout << "Сколько элементов удалить? ";
    cin >> k;

    if (number < 1 || number > n || k < 0 || k > n - number + 1)
    {
        cout << "Неверные данные!";
        destroyList(head);
        return 0;
    }

    deleteElements(head, number, k);

    cout << "\nСписок после удаления:\n";
    printList(head);

    cout << "\nПеред каким ключом добавить элемент? ";
    cin >> key;

    cout << "Введите новый ключ: ";
    cin >> newKey;

    addBeforeKey(head, key, newKey);

    cout << "\nСписок после добавления:\n";
    printList(head);

    saveList(head);

    destroyList(head);

    cout << "\nПосле уничтожения списка:\n";
    printList(head);

    head = loadList();

    cout << "\nВосстановленный список:\n";
    printList(head);

    destroyList(head);

    return 0;
}
