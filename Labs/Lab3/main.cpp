#include "robot.h"
#include <iostream>

int main() {
    std::cout << "Студент: Карпенко Артем Олександрович\n";
    std::cout << "Група: КН-1225б, Варіант: 4\n\n";

    std::cout << "Створення об'єктів\n";
    B1 power(5);                      
    B2 logic(16);                     
    D1 motorDriver(12, 240, 100);     
    D2 chassis(9, 80, 50, 4);        
    D3 myRobot(-1, 0, 13, 7, 88);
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

// b1 =  b2 = d1=  d2 =  d3 = 