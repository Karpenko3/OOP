#include "Detail.h"
#include <cstring> 
#include <iomanip>
Detail::Detail(const char* n, char t, int c, int w) {
    
    name = new char[strlen(n) + 1];
    strcpy(name, n);
    type = t;
    count = c;
    weight = w;
}

Detail::~Detail() {
    delete[] name;
} 

Detail& Detail:: operator=(const Detail& other) {
    
    if (this == &other) {
        return *this;
    }

    delete[] name;

    name = new char[strlen(other.name) + 1];
    strcpy(name, other.name);

    type = other.type;
    count = other.count;  
    weight = other.weight; 

    return *this;
}

// bool Detail:: operator==(const Detail& other) const {
    
//     if (weight == other.weight && count == other.count &&  type == other.type &&  strcmp(name, other.name) == 0) { 
//         return true; 
//     }  else {

//     return false;

//     }   
//  } 


bool operator==(const Detail& d1, const Detail& d2) {
    if (d1.weight == d2.weight && d1.count == d2.count && d1.type == d2.type && strcmp(d1.name, d2.name) == 0) { 
        return true; 
    } else {
        return false;
    } 
}


// Detail Detail::operator+(const Detail& other)  {
// cout << "Function of class" << endl;
//     return Detail(name, type, count + other.count, weight + other.weight);
// }


Detail operator+(const Detail& d1, const Detail& d2) {
    cout << "Function of friend" << endl;
    return Detail(d1.name, d1.type, d1.count + d2.count, d1.weight + d2.weight);
}


int Detail::operator[](int i) {
    return strlen(name); 
}

int Detail::operator()() {
    return count * weight; 
}
ostream& operator<<(ostream& os, const Detail& d) {
    os << "Назва: " << d.name;
    int visual_length = strlen(d.name) / 2;
    int spaces_needed = 12 - visual_length;
    for (int i = 0; i < spaces_needed; i++) {
        os << " ";
    }
    os << "| Тип: " << d.type 
       << " | Кіл-ть: " << setw(3) << d.count 
       << " | Вага: " << d.weight;  
    return os;
}

istream& operator>>(istream& in, Detail& d) {
    cout << "Введіть назву деталі: ";
    char buffer[100]; 
    in >> buffer;    

    delete[] d.name;

    d.name = new char[strlen(buffer) + 1];
    strcpy(d.name, buffer);

    cout << "Введіть тип (один символ): ";
    in >> d.type;

    cout << "Введіть кількість: ";
    in >> d.count;

    cout << "Введіть вагу: ";
    in >> d.weight;

    return in;
}


Detail::Detail() {
    name = new char[1];
    name[0] = '\0';
    type = '-';
    count = 0;
    weight = 0;
}

void Detail::writeToFile(ofstream& out) const {
    int nameLength = strlen(name);
    out.write((char*)&nameLength, sizeof(nameLength)); // Довжина слова числом
    out.write(name, nameLength);                       // число + Саме ім'я
    out.write((char*)&type, sizeof(type));             
    out.write((char*)&count, sizeof(count));           
    out.write((char*)&weight, sizeof(weight));         
}

void Detail::readFromFile(ifstream& in) {
    int nameLength = 0;
    in.read((char*)&nameLength, sizeof(nameLength));

    if (!in) return;

    delete[] name;
    name = new char[nameLength + 1];
    in.read(name, nameLength);
    name[nameLength] = '\0';

    in.read((char*)&type, sizeof(type));
    in.read((char*)&count, sizeof(count));
    in.read((char*)&weight, sizeof(weight));
}