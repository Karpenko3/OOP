#include "robot.h"

using namespace std;

B1::B1(int v) : voltage(v) {}
void B1::show() const { 
    cout << "B1 (Живлення): Напруга = " << voltage << "В\n"; 
}
ostream& operator<<(ostream& os, const B1& obj) {
    os << "B1: Напруга = " << obj.voltage << "В"; 
    return os;
}

B2::B2(int f) : frequency(f) {}
void B2::show() const { 
    cout << "B2 (Логіка): Частота = " << frequency << "МГц\n"; 
}
ostream& operator<<(ostream& os, const B2& obj) {
    os << "B2: Частота = " << obj.frequency << "МГц"; 
    return os;
}

D1::D1(int v, int f, int s) : B1(v), B2(f), speed(s) {}
void D1::show() const { 
    B1:: show();
    B2:: show();
    cout << "D1 (Драйвер): Швидкість = " << speed << "%\n"; 
}
ostream& operator<<(ostream& os, const D1& obj) {
    os << "D1: Швидкість = " << obj.speed << "%"; 
    return os;
}

D2::D2(int v, int f, int s, int w) : D1(v, f, s), wheels(w) {}
void D2::show() const { 
    D1:: show();
    cout << "D2 (Шасі): Кількість коліс = " << wheels << "шт\n"; 
}
ostream& operator<<(ostream& os, const D2& obj) {
    os << "D2: Колеса = " << obj.wheels << "шт"; 
    return os;
}

D3::D3(int v, int f, int s, int w, int wg) : D2(v, f, s, w), weight(wg) {}
void D3::show() const { 
      D2:: show();
    cout << "D3 (Робот): Вага = " << weight << "кг\n"; 

}
ostream& operator<<(ostream& os, const D3& obj) {
    os << "D3: Вага = " << obj.weight << "кг"<< endl; 
    os <<(D2)obj; 
    os <<(D1&)obj;
    os <<(B1&)obj;
    os <<(B2&)obj;
    return os;
    
}