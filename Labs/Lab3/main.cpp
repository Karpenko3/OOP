#include "robot.h"

using namespace std;

int main() {
    cout << "Студент: Карпенко Артем Олександрович\n";
    cout << "Група: КН-1225б, Варіант: 4\n\n";

    cout << "Створення об'єктів\n";
    // B1 power(5);                      
    // B2 logic(16);                     
    // D1 motorDriver(12, 240, 100);     
    // D2 chassis(9, 80, 50, 4);        
    D3 myRobot(-1, 0, 13, 7, 88);
    cout << "Усі об'єкти успішно ініціалізовані через конструктори!\n";

    cout << "\nТестування віртуальної функції show()\n";
    // power.show();
    // logic.show();
    // motorDriver.show();
    // chassis.show();
    myRobot.show();

    cout << "\nТестування перевантаженого оператора <<\n";
    // cout << power << endl;
    // cout << logic << endl;
    // cout << motorDriver << endl;
    // cout << chassis << endl;
    cout << myRobot << endl;


    return 0;
}