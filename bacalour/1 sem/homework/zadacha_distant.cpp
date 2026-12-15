#include <iostream>
#include <clocale>
using namespace std;

// ОДНОНАПРАВЛЕННЫЙ СПИСОК

struct Node1 {
    int data;
    Node1* next;
};

// Добавление в начало
void addStart1(Node1*& head, int x) {
    Node1* p = new Node1;
    p->data = x;
    p->next = head;
    head = p;
}

// Добавление в конец
void addEnd1(Node1*& head, int x) {
    Node1* p = new Node1;
    p->data = x;
    p->next = NULL;

    if (head == NULL) {
        head = p;
        return;
    }

    Node1* t = head;
    while (t->next != NULL)
        t = t->next;

    t->next = p;
}

// Добавление по индексу
void addIndex1(Node1*& head, int x, int index) {
    if (index <= 0) {
        addStart1(head, x);
        return;
    }

    Node1* t = head;

    for (int i = 0; t != NULL && i < index - 1; i++)
        t = t->next;

    if (t == NULL) return;

    Node1* p = new Node1;
    p->data = x;
    p->next = t->next;
    t->next = p;
}

// Добавление перед заданным элементом
void addBefore1(Node1*& head, int x, int value) {
    if (head == NULL) return;

    if (head->data == value) {
        addStart1(head, x);
        return;
    }

    Node1* t = head;

    while (t->next != NULL && t->next->data != value)
        t = t->next;

    if (t->next != NULL) {
        Node1* p = new Node1;
        p->data = x;
        p->next = t->next;
        t->next = p;
    }
}

// Добавление после заданного элемента
void addAfter1(Node1*& head, int x, int value) {
    Node1* t = head;

    while (t != NULL && t->data != value)
        t = t->next;

    if (t == NULL) return;

    Node1* p = new Node1;
    p->data = x;
    p->next = t->next;
    t->next = p;
}

// Вывод списка
void print1(Node1* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Добавление K элементов
void addK1(Node1*& head, int index, int k) {
    for (int i = 0; i < k; i++) {
        int x;
        cout << "Введите число: ";
        cin >> x;
        addIndex1(head, x, index + i);
    }
}

// Удаление K элементов
void deleteK1(Node1*& head, int index, int k) {
    Node1* t = head;
    Node1* prev = NULL;

    for (int i = 0; t != NULL && i < index; i++) {
        prev = t;
        t = t->next;
    }

    for (int i = 0; t != NULL && i < k; i++) {
        Node1* p = t;
        t = t->next;
        delete p;
    }

    if (prev == NULL)
        head = t;
    else
        prev->next = t;
}

// Сортировка вставками
void sort1(Node1*& head) {
    Node1* sorted = NULL;

    while (head != NULL) {
        Node1* p = head;
        head = head->next;

        if (sorted == NULL || sorted->data >= p->data) {
            p->next = sorted;
            sorted = p;
        }
        else {
            Node1* t = sorted;

            while (t->next != NULL && t->next->data < p->data)
                t = t->next;

            p->next = t->next;
            t->next = p;
        }
    }

    head = sorted;
}

// Удаление всего списка
void clear1(Node1*& head) {
    while (head != NULL) {
        Node1* t = head;
        head = head->next;
        delete t;
    }
}


// ДВУНАПРАВЛЕННЫЙ СПИСОК

struct Node2 {
    int data;
    Node2* next;
    Node2* prev;
};

// Добавление в начало
void addStart2(Node2*& head, int x) {
    Node2* p = new Node2;
    p->data = x;
    p->prev = NULL;
    p->next = head;

    if (head != NULL)
        head->prev = p;

    head = p;
}

// Добавление в конец
void addEnd2(Node2*& head, int x) {
    Node2* p = new Node2;
    p->data = x;
    p->next = NULL;

    if (head == NULL) {
        p->prev = NULL;
        head = p;
        return;
    }

    Node2* t = head;

    while (t->next != NULL)
        t = t->next;

    t->next = p;
    p->prev = t;
}

// Добавление по индексу
void addIndex2(Node2*& head, int x, int index) {
    if (index <= 0) {
        addStart2(head, x);
        return;
    }

    Node2* t = head;

    for (int i = 0; t != NULL && i < index - 1; i++)
        t = t->next;

    if (t == NULL) return;

    Node2* p = new Node2;
    p->data = x;
    p->prev = t;
    p->next = t->next;

    if (t->next != NULL)
        t->next->prev = p;

    t->next = p;
}

// Добавление перед заданным элементом
void addBefore2(Node2*& head, int x, int value) {
    Node2* t = head;

    while (t != NULL && t->data != value)
        t = t->next;

    if (t == NULL) return;

    if (t == head) {
        addStart2(head, x);
        return;
    }

    Node2* p = new Node2;
    p->data = x;
    p->prev = t->prev;
    p->next = t;

    t->prev->next = p;
    t->prev = p;
}

// Добавление после заданного элемента
void addAfter2(Node2*& head, int x, int value) {
    Node2* t = head;

    while (t != NULL && t->data != value)
        t = t->next;

    if (t == NULL) return;

    Node2* p = new Node2;
    p->data = x;
    p->prev = t;
    p->next = t->next;

    if (t->next != NULL)
        t->next->prev = p;

    t->next = p;
}

// Вывод списка
void print2(Node2* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Добавление K элементов
void addK2(Node2*& head, int index, int k) {
    for (int i = 0; i < k; i++) {
        int x;
        cout << "Введите число: ";
        cin >> x;
        addIndex2(head, x, index + i);
    }
}

// Удаление K элементов
void deleteK2(Node2*& head, int index, int k) {
    Node2* t = head;

    for (int i = 0; t != NULL && i < index; i++)
        t = t->next;

    for (int i = 0; t != NULL && i < k; i++) {
        Node2* p = t;
        t = t->next;

        if (p->prev != NULL)
            p->prev->next = p->next;
        else
            head = p->next;

        if (p->next != NULL)
            p->next->prev = p->prev;

        delete p;
    }
}

// Сортировка вставками
void sort2(Node2*& head) {
    Node2* sorted = NULL;

    while (head != NULL) {
        Node2* p = head;
        head = head->next;

        p->prev = NULL;
        p->next = NULL;

        if (sorted == NULL || sorted->data >= p->data) {
            p->next = sorted;

            if (sorted != NULL)
                sorted->prev = p;

            sorted = p;
        }
        else {
            Node2* t = sorted;

            while (t->next != NULL && t->next->data < p->data)
                t = t->next;

            p->next = t->next;
            p->prev = t;

            if (t->next != NULL)
                t->next->prev = p;

            t->next = p;
        }
    }

    head = sorted;
}

// Удаление всего списка
void clear2(Node2*& head) {
    while (head != NULL) {
        Node2* t = head;
        head = head->next;
        delete t;
    }
}


// ГЛАВНАЯ ПРОГРАММА

int main() {
    setlocale(LC_ALL, ".65001");

    Node1* list1 = NULL;
    Node2* list2 = NULL;

    int n, x, index, k, value;

    cout << "Введите количество элементов: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Введите число: ";
        cin >> x;

        addEnd1(list1, x);
        addEnd2(list2, x);
    }

    cout << "\nИсходные списки:\n";
    print1(list1);
    print2(list2);

    cout << "\nДобавление в начало: ";
    cin >> x;
    addStart1(list1, x);
    addStart2(list2, x);

    cout << "Добавление в конец: ";
    cin >> x;
    addEnd1(list1, x);
    addEnd2(list2, x);

    cout << "Введите число и индекс для добавления: ";
    cin >> x >> index;
    addIndex1(list1, x, index);
    addIndex2(list2, x, index);

    cout << "Введите число и элемент, перед которым добавить: ";
    cin >> x >> value;
    addBefore1(list1, x, value);
    addBefore2(list2, x, value);

    cout << "Введите число и элемент, после которого добавить: ";
    cin >> x >> value;
    addAfter1(list1, x, value);
    addAfter2(list2, x, value);

    cout << "\nДобавление K элементов.\n";
    cout << "Введите индекс и количество K: ";
    cin >> index >> k;

    cout << "Однонаправленный список:\n";
    addK1(list1, index, k);

    cout << "Двунаправленный список:\n";
    addK2(list2, index, k);

    cout << "\nУдаление K элементов.\n";
    cout << "Введите индекс и количество K: ";
    cin >> index >> k;

    deleteK1(list1, index, k);
    deleteK2(list2, index, k);

    cout << "\nСписки до сортировки:\n";
    print1(list1);
    print2(list2);

    sort1(list1);
    sort2(list2);

    cout << "\nСписки после сортировки вставками:\n";
    print1(list1);
    print2(list2);

    cout << "\nУдаление списков...\n";

    clear1(list1);
    clear2(list2);

    cout << "Оба списка успешно удалены!\n";

    return 0;
}
