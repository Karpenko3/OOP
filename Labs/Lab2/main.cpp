#include <iostream>
#include <clocale>
#include "Detail.h" 

using namespace std;

int main() {
    setlocale(LC_ALL, ""); 

    Detail d1("Фланець", 'F', 5, 10);
    Detail d2("Станина", 'S', 2, 50);
    Detail d3("Перехідник", 'V', 10, 5);

    Detail* arr[3] = {&d1, &d2, &d3};

    int choice = -1;

    while (choice != 0) {
        cout << "\n ГОЛОВНЕ МЕНЮ" << endl;
        cout << "1. Показати всі деталі ( operator<< )" << endl;
        cout << "2. Змінити дані конкретної деталі ( operator>> )" << endl;
        cout << "3. Додати дві деталі ( operator+ )" << endl;
        cout << "4. Порівняти дві деталі ( operator== )" << endl;
        cout << "5. Скопіювати одну деталь в іншу ( operator= )" << endl;
        cout << "6. Аналіз деталі: довжина назви [] та загальна вага ()" << endl;
        cout << "0. Вихід" << endl;
        cout << "Оберіть дію: ";
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = -1;
            cout << "Помилка! Введіть коректне число." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                cout << "\n Склад деталей" << endl;
                for (int i = 0; i < 3; i++) {
                    cout << "Деталь " << i + 1 << ": " << *(arr[i]) << endl;
                }
                break;
                
            case 2:
                {
                    int n;
                    cout << "Яку деталь хочете змінити? (1-3): ";
                    cin >> n;
                    if (n >= 1 && n <= 3) {
                        cin >> *(arr[n-1]);
                        cout << "Дані успішно оновлено!" << endl;
                    } else {
                        cout << "Невірний номер!" << endl;
                    }
                }
                break;
                
            case 3:
                {
                    int n1, n2;
                    cout << "Введіть номер першої деталі (1-3): "; cin >> n1;
                    cout << "Введіть номер другої деталі (1-3): "; cin >> n2;
                    if (n1 >= 1 && n1 <= 3 && n2 >= 1 && n2 <= 3) {
                        // Detail d_new = *(arr[n1-1]) + *(arr[n2-1]);
                        Detail d_new = *(arr[n1-1]) ->operator+ (*(arr[n2-1]));
                        cout << "\nРезультат додавання (нова деталь):" << endl;
                        cout << d_new << endl;
                    } else {
                        cout << "Невірний номер!" << endl;
                    }
                }
                break;
                
            case 4:
                {
                    int n1, n2;
                    cout << "Що порівнюємо? Деталь 1 (1-3): "; cin >> n1;
                    cout << "З деталлю 2 (1-3): "; cin >> n2;
                    if (n1 >= 1 && n1 <= 3 && n2 >= 1 && n2 <= 3) {
                        if (*(arr[n1-1]) == *(arr[n2-1])) {
                            cout << "\nРезультат: Деталі АБСОЛЮТНО ОДНАКОВІ!" << endl;
                        } else {
                            cout << "\nРезультат: Деталі РІЗНІ!" << endl;
                        }
                    } else {
                        cout << "Невірний номер!" << endl;
                    }
                }
                break;
                
            case 5:
                {
                    int n_to, n_from;
                    cout << "КУДИ копіюємо? (1-3): "; cin >> n_to;
                    cout << "ЗВІДКИ беремо дані? (1-3): "; cin >> n_from;
                    if (n_to >= 1 && n_to <= 3 && n_from >= 1 && n_from <= 3) {
                        *(arr[n_to-1]) = *(arr[n_from-1]);
                        cout << "\n Скопійовано! Тепер Деталь " << n_to << " є точною копією Деталі " << n_from << "." << endl;
                    } else {
                        cout << "Невірний номер!" << endl;
                    }
                }
                break;
                
            case 6:
                {
                    int n;
                    cout << "Яку деталь аналізуємо? (1-3): ";
                    cin >> n;
                    if (n >= 1 && n <= 3) {
                        cout << "\n Аналіз Деталі " << n << ":" << endl;
                        cout << "- Довжина назви: " << (*(arr[n-1]))[0] /2 << endl;
                        cout << "- Загальна вага на складі: " << (*(arr[n-1]))() << " кг" << endl;
                    } else {
                        cout << "Невірний номер!" << endl;
                    }
                }
                break;
                
            case 0:
                cout << "Вихід з програми..." << endl;
                break;
                
            default:
                cout << "Невірний вибір! Спробуйте ще раз." << endl;
        }
    }

    return 0;
}