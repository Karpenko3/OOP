#include <iostream>
#include <fstream>
#include <clocale>
#include <stdexcept> 
#include "Detail.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "");

    Detail d1("Фланець", 'F', 5, 10);
    Detail d2("Станина", 'S', 2, 50);
    Detail d3("Перехідник", 'V', 10, 5);

    const int SIZE = 3;
    Detail* arr[SIZE] = {&d1, &d2, &d3};
    const char* FILENAME = "details.dat";

    int choice = -1;

    while (choice != 0) {
        cout << "\nГОЛОВНЕ МЕНЮ (ЛР №4)" << endl;
        cout << "1. Показати всі деталі ( operator<< )" << endl;
        cout << "2. Змінити дані конкретної деталі ( operator>> )" << endl;
        cout << "3. Додати дві деталі ( operator+ )" << endl;
        cout << "4. Порівняти дві деталі ( operator== )" << endl;
        cout << "5. Скопіювати одну деталь в іншу ( operator= )" << endl;
        cout << "6. Аналіз деталі: довжина назви [] та вага ()" << endl;
        cout << "--- Робота з бінарним файлом ---" << endl;
        cout << "7. Зберегти ОДНУ деталь у файл" << endl;
        cout << "8. Прочитати ОДНУ деталь із файлу" << endl;
        cout << "9. Зберегти УВЕСЬ масив (3 деталі) у файл" << endl;
        cout << "10. Прочитати УВЕСЬ масив із файлу" << endl;
        cout << "0. Вихід" << endl;
        cout << "Оберіть дію: ";

        // ПОЧАТОК ЗАХИЩЕНОЇ ЗОНИ
        try {
            cin >> choice;
            if (cin.fail()) {
                throw invalid_argument("Потрібно ввести число, а не літери!");
            }

            switch (choice) {
                case 1:
                    cout << "\n--- Склад деталей ---" << endl;
                    for (int i = 0; i < SIZE; i++) {
                        cout << "Деталь " << i + 1 << ": " << *(arr[i]) << endl;
                    }
                    break;

                case 2:
                {
                    int n;
                    cout << "Яку деталь хочете змінити? (1-3): ";
                    cin >> n;
                    if (cin.fail() || n < 1 || n > SIZE) {
                        throw out_of_range("Невірний номер деталі! Допустимі значення: 1-3.");
                    }
                    cin >> *(arr[n - 1]);
                    if (cin.fail()) {
                        throw invalid_argument("Некоректний формат даних при введенні деталі!");
                    }
                    cout << "Дані успішно оновлено!" << endl;
                    break;
                }

                case 3:
                {
                    int n1, n2;
                    cout << "Введіть номер першої деталі (1-3): "; cin >> n1;
                    cout << "Введіть номер другої деталі (1-3): "; cin >> n2;
                    if (cin.fail() || n1 < 1 || n1 > SIZE || n2 < 1 || n2 > SIZE) {
                        throw out_of_range("Номери деталей мають бути в межах від 1 до 3!");
                    }
                    Detail d_new = *(arr[n1 - 1]) + *(arr[n2 - 1]);
                    cout << "\nРезультат додавання (нова деталь):" << endl;
                    cout << d_new << endl;
                    break;
                }

                case 4:
                {
                    int n1, n2;
                    cout << "Що порівнюємо? Деталь 1 (1-3): "; cin >> n1;
                    cout << "З деталлю 2 (1-3): "; cin >> n2;
                    if (cin.fail() || n1 < 1 || n1 > SIZE || n2 < 1 || n2 > SIZE) {
                        throw out_of_range("Номери деталей мають бути в межах від 1 до 3!");
                    }
                    if (*(arr[n1 - 1]) == *(arr[n2 - 1])) {
                        cout << "\nРезультат: Деталі АБСОЛЮТНО ОДНАКОВІ!" << endl;
                    } else {
                        cout << "\nРезультат: Деталі РІЗНІ!" << endl;
                    }
                    break;
                }

                case 5:
                {
                    int n_to, n_from;
                    cout << "КУДИ копіюємо? (1-3): "; cin >> n_to;
                    cout << "ЗВІДКИ беремо дані? (1-3): "; cin >> n_from;
                    if (cin.fail() || n_to < 1 || n_to > SIZE || n_from < 1 || n_from > SIZE) {
                        throw out_of_range("Номери деталей мають бути в межах від 1 до 3!");
                    }
                    *(arr[n_to - 1]) = *(arr[n_from - 1]);
                    cout << "\nСкопійовано! Тепер Деталь " << n_to << " є копією Деталі " << n_from << "." << endl;
                    break;
                }

                case 6:
                {
                    int n;
                    cout << "Яку деталь аналізуємо? (1-3): ";
                    cin >> n;
                    if (cin.fail() || n < 1 || n > SIZE) {
                        throw out_of_range("Невірний номер деталі! Допустимі значення: 1-3.");
                    }
                    cout << "\n Аналіз Деталі " << n << ":" << endl;
                    cout << "- Кількість літер у назві: " << (*(arr[n - 1]))[0] / 2 << endl;
                    cout << "- Загальна вага на складі: " << (*(arr[n - 1]))() << " кг" << endl;
                    break;
                }

                case 7: // Збереження ОДНОГО об'єкта у бінарний файл
                {
                    int n;
                    cout << "Яку деталь зберегти у файл? (1-3): ";
                    cin >> n;
                    if (cin.fail() || n < 1 || n > SIZE) {
                        throw out_of_range("Невірний номер деталі для збереження! Введіть 1-3.");
                    }

                    ofstream out(FILENAME, ios::binary | ios::out);
                    if (!out.is_open()) {
                        throw runtime_error("Не вдалося відкрити файл для запису!");
                    }

                    arr[n - 1]->writeToFile(out);
                    out.close();
                    cout << "Деталь " << n << " успішно збережено у файл " << FILENAME << "!" << endl;
                    break;
                }

                case 8: // Читання ОДНОГО об'єкта з файлу
                {
                    ifstream in(FILENAME, ios::binary | ios::in);
                    if (!in.is_open()) {
                        throw runtime_error("Файл не знайдено! Спочатку збережіть дані (пункт 7 або 9).");
                    }

                    Detail loaded[10];
                    int loadedCount = 0;
                    while (in.peek() != EOF && loadedCount < 10) {
                        loaded[loadedCount].readFromFile(in);
                        if (in.gcount()) loadedCount++;
                    }
                    in.close();

                    if (loadedCount == 0) {
                        throw runtime_error("Файл порожній! Немає жодної деталі для читання.");
                    } else if (loadedCount == 1) {
                        cout << "\nУ файлі зберігається 1 деталь:\n" << loaded[0] << endl;
                    } else {
                        int n;
                        cout << "У файлі знайдено деталей: " << loadedCount
                             << ". Яку вивести? (1-" << loadedCount << "): ";
                        cin >> n;
                        if (cin.fail() || n < 1 || n > loadedCount) {
                            throw out_of_range("Невірний номер деталі у файлі!");
                        }
                        cout << "\nДеталь #" << n << " із файлу:\n" << loaded[n - 1] << endl;
                    }
                    break;
                }

                case 9: // Збереження ВСЬОГО масиву у бінарний файл
                {
                    ofstream out(FILENAME, ios::binary | ios::out);
                    if (!out.is_open()) {
                        throw runtime_error("Не вдалося відкрити файл для запису масиву!");
                    }

                    for (int i = 0; i < SIZE; i++) {
                        arr[i]->writeToFile(out);
                    }
                    out.close();
                    cout << "Увесь масив (" << SIZE << " деталі) збережено у файл " << FILENAME << "!" << endl;
                    break;
                }

                case 10: // Читання ВСЬОГО масиву з файлу
                {
                    ifstream in(FILENAME, ios::binary | ios::in);
                    if (!in.is_open()) {
                        throw runtime_error("Файл не знайдено! Спочатку збережіть дані (пункт 7 або 9).");
                    }

                    Detail loaded[10];
                    int loadedCount = 0;
                    while (in.peek() != EOF && loadedCount < 10) {
                        loaded[loadedCount].readFromFile(in);
                        if (in.gcount()) loadedCount++;
                    }
                    in.close();

                    if (loadedCount == 0) {
                        throw runtime_error("Файл порожній!");
                    }

                    cout << "\n--- Зчитано з бінарного файлу " << FILENAME << " ---" << endl;
                    for (int i = 0; i < loadedCount; i++) {
                        cout << "Деталь " << i + 1 << ": " << loaded[i] << endl;
                    }
                    break;
                }

                case 0:
                    cout << "Вихід з програми..." << endl;
                    break;

                default:
                    throw out_of_range("Невірний пункт меню! Оберіть число від 0 до 10.");
            }
        }
        // ПЕРЕХОПЛЕННЯ ВСІХ ВИНЯТКІВ
        catch (const exception& e) {
            if (cin.fail()) {
                cin.clear();
                cin.ignore(10000, '\n');
                choice = -1; // Скидаємо, щоб програма не вийшла з циклу while (choice != 0)
            }
            cout << "\n[ВИНЯТОК]: " << e.what() << endl;
        }
    }

    return 0;
}