#include "robot.h"
#include <iostream>

int main() {
    std::cout << "Студент: Карпенко Артем Олександрович\n";
    std::cout << "Група: КН-1225б, Варіант: 4\n\n";

    std::cout << "Створення об'єктів\n";
    B1 power(5);                      // Окрема плата живлення на 5В
    B2 logic(16);                     // Окрема логіка на 16 МГц (як Arduino Nano)
    D1 motorDriver(12, 240, 100);     // Драйвер моторів: 12В, 240МГц, 100% швидкість
    D2 chassis(9, 80, 50, 4);         // Шасі: 9В, 80МГц, 50% швидкість, 4 колеса
    D3 myRobot(24, 400, 80, 6, 15);
    std::cout << "Усі об'єкти успішно ініціалізовані через конструктори!\n";

    std::cout << "\nТестування віртуальної функції show()\n";
    power.show();
    logic.show();
    motorDriver.show();
    chassis.show();
    myRobot.show();

    std::cout << "\nТестування перевантаженого оператора <<\n";
    std::cout << power << std::endl;
    std::cout << logic << std::endl;
    std::cout << motorDriver << std::endl;
    std::cout << chassis << std::endl;
    std::cout << myRobot << std::endl;

    return 0;
}