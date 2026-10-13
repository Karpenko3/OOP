#include <iostream>
#include <string>
#include <iomanip>
#include <limits> 
#include "header.h"

using namespace std;

int ukrLenMain(string text) {
    int count = 0;
    for (unsigned char c : text) {
        if (c > 127) count++; 
    }
    return count / 2; 
}

void printCell(string text, int width) {
    cout << left << setw(width + ukrLenMain(text)) << text;
}

void print_table(Detail arr1[], Detail arr2[], Detail arr3[]) {
    string line = "---------------------------------------------------------------";
    cout << "\n  Опис деталей" << endl;
    cout << line << endl;
    cout << "| "; printCell("Найменування", 18);
    cout << "| "; printCell("Тип", 8);
    cout << "| "; printCell("Кількість", 12);
    cout << "| "; printCell("Вага 1 дет.(г)", 15);
    cout << " |" << endl;
    cout << "| " << string(59, '-') << " |" << endl;

    arr1[0].show(); 
    arr2[0].show(); 
    arr3[0].show(); 

    cout << line << endl;
}

int main() {
    Detail arr1[1] = { Detail("Фланець", "З", 3, 450) }; 
    
    Detail arr2[1]; 
    arr2[0]("Перехідник", "П", 8, 74); 

    Detail arr3[1] = { Detail(arr1[0]) }; 
    arr3[0] = Detail("Станина", "О", 1, 117050); 

    int choice;
    do {
        cout << "\n--- ГОЛОВНЕ МЕНЮ ---\n";
        cout << "1 - Вивести таблицю (show)\n";
        cout << "2 - Змінити деталь (Тест оператора введення >>)\n";
        cout << "3 - Інтерактивне тестування операторів\n";
        cout << "0 - Вихід\n";
        cout << "Вибір: ";
        
        if (!(cin >> choice)) {
            cout << "[Помилка] Введено некоректні дані. Будь ласка, введіть число.\n";
            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
            continue; 
        }

        switch (choice) {
            case 1:
                print_table(arr1, arr2, arr3);
                break;
                
            case 2: {
                int target;
                cout << "\nЯку деталь редагувати? (1 - Фланець, 2 - Перехідник, 3 - Станина, 0 - Скасувати): ";
                
                if (!(cin >> target)) {
                    cout << "[Помилка] Введено некоректні дані.\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                if (target == 1) {
                    cout << "Введіть нові дані:\n";
                    cin >> arr1[0]; 
                    cout << "[OK] Дані першої деталі оновлено!\n";
                } 
                else if (target == 2) {
                    cout << "Введіть нові дані:\n";
                    cin >> arr2[0];
                    cout << "[OK] Дані другої деталі оновлено!\n";
                } 
                else if (target == 3) {
                    cout << "Введіть нові дані:\n";
                    cin >> arr3[0];
                    cout << "[OK] Дані третьої деталі оновлено!\n";
                } 
                else if (target != 0) {
                    cout << "[Помилка] Такої деталі немає.\n";
                }
                break;
            }
                
            case 3: {
                int sub_choice;
                Detail* d_ptr[3] = { &arr1[0], &arr2[0], &arr3[0] }; 

                do {
                    cout << "\n--- ІНТЕРАКТИВНЕ ТЕСТУВАННЯ ОПЕРАТОРІВ ---\n";
                    cout << "1 - Виведення деталі на екран (<<)\n";
                    cout << "2 - Сума ваги двох деталей (+)\n";
                    cout << "3 - Збільшити кількість деталі на число (+ дружній)\n";
                    cout << "4 - Порівняти дві деталі (==)\n";
                    cout << "5 - Порівняти кількість деталі з числом (== дружній)\n";
                    cout << "6 - Дізнатися довжину назви деталі ([])\n";
                    cout << "7 - Скопіювати дані з однієї деталі в іншу (=)\n";
                    cout << "0 - Назад до головного меню\n";
                    cout << "Виберіть дію: ";

                    if (!(cin >> sub_choice)) {
                        cout << "[Помилка] Введено некоректні дані.\n";
                        cin.clear();
                        cin.ignore(numeric_limits<streamsize>::max(), '\n');
                        continue;
                    }

                    if (sub_choice == 0) break;

                    if (sub_choice >= 1 && sub_choice <= 7) {
                        int idx1, idx2, num;
                        
                        switch (sub_choice) {
                            case 1:
                                cout << "Яку деталь вивести? (1-3): "; cin >> idx1;
                                if (idx1 >= 1 && idx1 <= 3) cout << "Результат: " << *d_ptr[idx1-1] << endl;
                                else cout << "Невірний номер!\n";
                                break;
                            case 2:
                                cout << "Перша деталь (1-3): "; cin >> idx1;
                                cout << "Друга деталь (1-3): "; cin >> idx2;
                                if (idx1 >= 1 && idx1 <= 3 && idx2 >= 1 && idx2 <= 3) {
                                    cout << "Сума ваги: " << (*d_ptr[idx1-1] + *d_ptr[idx2-1]) << " г.\n";
                                } else cout << "Невірний номер!\n";
                                break;
                            case 3:
                                cout << "Якій деталі додати кількість? (1-3): "; cin >> idx1;
                                cout << "Скільки додати? : "; cin >> num;
                                if (idx1 >= 1 && idx1 <= 3) {
                                    cout << "Нова умовна кількість: " << (*d_ptr[idx1-1] + num) << " шт.\n";
                                } else cout << "Невірний номер!\n";
                                break;
                            case 4:
                                cout << "Перша деталь для порівняння (1-3): "; cin >> idx1;
                                cout << "Друга деталь (1-3): "; cin >> idx2;
                                if (idx1 >= 1 && idx1 <= 3 && idx2 >= 1 && idx2 <= 3) {
                                    if (*d_ptr[idx1-1] == *d_ptr[idx2-1]) cout << "Деталі ідентичні за назвою та типом.\n";
                                    else cout << "Деталі різні.\n";
                                } else cout << "Невірний номер!\n";
                                break;
                            case 5:
                                cout << "Перевірити деталь (1-3): "; cin >> idx1;
                                cout << "З якою кількістю порівняти? : "; cin >> num;
                                if (idx1 >= 1 && idx1 <= 3) {
                                    if (*d_ptr[idx1-1] == num) cout << "Так, кількість співпадає!\n";
                                    else cout << "Ні, кількість відрізняється.\n";
                                } else cout << "Невірний номер!\n";
                                break;
                            case 6:
                                cout << "Визначити довжину назви для деталі (1-3): "; cin >> idx1;
                                if (idx1 >= 1 && idx1 <= 3) {
                                    cout << "Кількість літер у назві: " << (*d_ptr[idx1-1])[0] << endl;
                                } else cout << "Невірний номер!\n";
                                break;
                            case 7:
                                cout << "З якої деталі скопіювати дані? (1-3): "; cin >> idx1;
                                cout << "В яку деталь вставити дані? (1-3): "; cin >> idx2;
                                if (idx1 >= 1 && idx1 <= 3 && idx2 >= 1 && idx2 <= 3) {
                                    *d_ptr[idx2-1] = *d_ptr[idx1-1];
                                    cout << "Успішно! Тепер деталь " << idx2 << " виглядає так:\n" << *d_ptr[idx2-1] << endl;
                                } else cout << "Невірний номер!\n";
                                break;
                        }
                    } else {
                        cout << "Невірний пункт меню.\n";
                    }
                } while (true);
                break;
            }
                
            case 0:
                cout << "Роботу завершено.\n";
                break;
                
            default:
                cout << "[Помилка] Невірний пункт меню. Виберіть число від 0 до 3.\n";
                break;
        }
    } while (choice != 0);

    return 0;
}