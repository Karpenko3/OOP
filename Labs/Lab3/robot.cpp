#include "robot.h"

// --- Реалізація B1 ---
B1::B1(int v) : voltage(v) {}
void B1::show() const { 
    std::cout << "B1 (Живлення): Напруга = " << voltage << "В\n"; 
}

std::ostream& operator<<(std::ostream& os, const B1& obj) {
    os << "B1: Напруга = " << obj.voltage << "В"; 
    return os;
}

// --- Реалізація B2 ---
B2::B2(int f) : frequency(f) {}
void B2::show() const { 
    std::cout << "B2 (Логіка): Частота = " << frequency << "МГц\n"; 
}
std::ostream& operator<<(std::ostream& os, const B2& obj) {
    os << "B2: Частота = " << obj.frequency << "МГц"; 
    return os;
}

// --- Реалізація D1 ---
D1::D1(int v, int f, int s) : B1(v), B2(f), speed(s) {}
void D1::show() const { 
    std::cout << "D1 (Драйвер): Швидкість = " << speed << "%\n"; 
}
std::ostream& operator<<(std::ostream& os, const D1& obj) {
    os << "D1: Швидкість = " << obj.speed << "%"; 
    return os;
}

// --- Реалізація D2 ---
D2::D2(int v, int f, int s, int w) : D1(v, f, s), wheels(w) {}
void D2::show() const { 
    std::cout << "D2 (Шасі): Кількість коліс = " << wheels << "шт\n"; 
}
std::ostream& operator<<(std::ostream& os, const D2& obj) {
    os << "D2: Колеса = " << obj.wheels << "шт"; 
    return os;
}

// --- Реалізація D3 ---
D3::D3(int v, int f, int s, int w, int wg) : D2(v, f, s, w), weight(wg) {}
void D3::show() const { 
    std::cout << "D3 (Робот): Вага = " << weight << "кг\n"; 
}
std::ostream& operator<<(std::ostream& os, const D3& obj) {
    os << "D3: Вага = " << obj.weight << "кг"; 
    return os;
}