#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <string>
#include "MyException.h"
#include "Number.h"
using namespace std;


int readInt() {
    int x;
    if (!(cin >> x)) {
        cin.clear();
        cin.ignore(10000, '\n');
        throw MyException("Помилка вводу: потрібно ввести ціле число!");
    }
    return x;
}


void taskTemplate() {
    cout << "\nЗавдання 5.1: Шаблонний клас Number " << endl;

    cout << "Цілі числа (int)" << endl;
    Number<int> n1;
    Number<int> n2(15);
    Number<int> n3(25);

    cout << "n1 (за умовчанням): "; 
    n1.show();
    cout << "n2 (з параметром):  "; 
    n2.show();
    cout << "n3 (з параметром):  "; 
    n3.show();

    n1 = n2;
    cout << "n1 після n1 = n2:   ";
    n1.show();

    Number<int> sumInt = n1 + n3;
    cout << "n1 + n3:            "; 
    sumInt.show();

    cout << "\n Дійсні числа (double)" << endl;
    Number<double> d1;
    Number<double> d2(3.5);
    Number<double> d3(2.25);

    cout << "d1 (за умовчанням): "; 
    d1.show();
    d1 = d2;
    cout << "d1 після d1 = d2:   "; 
    d1.show();

    Number<double> sumDouble = d1 + d3;
    cout << "d1 + d3:            "; 
    sumDouble.show();
}


void taskVector() {
    cout << "\nЗавдання 5.2.1: Реверс вектора" << endl;
    cout << "Введіть кількість елементів вектора: ";
    int n = readInt();

    if (n <= 0) {
        throw MyException("Розмір вектора має бути більшим за 0!");
    }

    vector<int> vec;
    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Елемент [" << i << "]: ";
        vec.push_back(readInt());
    }

    cout << "Початковий вектор: ";
    for (int i = 0; i < vec.size(); i++) {
    int x = vec[i];
    cout << x << " ";
    }
    cout << endl;

    cout << "Вектор у зворотному порядку: ";
    for (auto it = vec.rbegin(); it != vec.rend(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}


void taskList() {
    cout << "\nЗавдання 5.2.2: Видалення дублікатів " << endl;
    cout << "Введіть кількість елементів списку: ";
    int n = readInt();

    if (n <= 0) {
        throw MyException("Розмір списку має бути більшим за 0!");
    }

    list<int> lst;
    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Елемент [" << i << "]: ";
        lst.push_back(readInt());
    }

    cout << "Початковий список: ";
    for (list<int>::iterator it = lst.begin(); it != lst.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    lst.sort();   // однакові поруч
    lst.unique(); // дублікати видаляються 

    cout << "Список без дублікатів: ";
    for (int x : lst) {
        cout << x << " ";
    }
    cout << endl;
}


void taskMap() {
    cout << "\nЗавдання 5.2.3: Словник студентів" << endl;

    map<string, int> students;
    students["Ivan"] = 85;
    students["Olena"] = 95;
    students["Dmytro"] = 78;
    students["Sofia"] = 90;

    cout << "Початковий список студентів:" << endl;
    for (map<string, int>::iterator it = students.begin(); it != students.end(); ++it) {
        cout << "  " << it->first << " : " << it->second << endl;
    }

    cout << "\n Введіть ім'я студента для видалення: ";
    string name;
    cin >> name;

    auto it = students.find(name);
    if (it == students.end()) {
        throw MyException("Студента з іменем \"" + name + "\" не знайдено!");
    }

    students.erase(it);
    cout << "Студента \"" << name << "\" успішно видалено." << endl;

    cout << "\nОновлений список студентів:" << endl;
    for (map<string, int>::iterator it = students.begin(); it != students.end(); ++it) {
        cout << "  " << it->first << " : " << it->second << endl;
    }
}

int main() {
    int choice = -1;

    while (choice != 0) {
        cout << "\nМЕНЮ (ЛР №5, Варіант 4)" << endl;
        cout << "1. Завдання 5.1 — Шаблонний клас Number" << endl;
        cout << "2. Завдання 5.2.1 — Реверс вектора (vector)" << endl;
        cout << "3. Завдання 5.2.2 — Видалення дублікатів (list)" << endl;
        cout << "4. Завдання 5.2.3 — Видалення студента (map)" << endl;
        cout << "0. Вихід" << endl;
        cout << "Оберіть пункт: ";

        try {
            choice = readInt();

            switch (choice) {
                case 1:
                    taskTemplate();
                    break;
                case 2:
                    taskVector();
                    break;
                case 3:
                    taskList();
                    break;
                case 4:
                    taskMap();
                    break;
                case 0:
                    cout << "Завершення роботи." << endl;
                    break;
                default:
                    throw MyException("Невірний пункт меню! Оберіть від 0 до 4.");
            }
        } catch (const MyException& e) {
            cout << "\n[ВИНЯТОК] " << e.what() << endl;
        }
    }

    return 0;
}