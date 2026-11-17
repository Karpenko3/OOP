#include "header.h"
#include <iomanip>

using namespace std;


int ukrLen(string text) {
    int count = 0;
    for (unsigned char c : text) {
        if (c > 127) count++; 
    }
    return count / 2; 
}


Detail::Detail() {
    name = "Невідома деталь";
    type = '-';
    count = 0;
    weight = 0;
}

Detail::Detail(string name, string type, int count, int weight) {
    this->name = name;
    this->type = type;
    this->count = count;
    this->weight = weight;
}

Detail::Detail(const Detail &other) {
    name = other.name;
    type = other.type;
    count = other.count;
    weight = other.weight;
}

Detail::~Detail() {
   
}


void Detail::set_name(string n) { name = n; }
void Detail::set_type(string t) { type = t; }
void Detail::set_count(int c) { count = c; }
void Detail::set_weight(int w) { weight = w; }

string Detail::get_name() { return name; }
string Detail::get_type() { return type; }
int Detail::get_count() { return count; }
int Detail::get_weight() { return weight; }

void Detail::show() {
    cout << "| " << left << setw(18 + ukrLen(name)) << name;
    cout << "| " << left << setw(8 + ukrLen(type)) << type;
    cout << "| " << left << setw(12) << count;
    cout << "| " << left << setw(15) << weight << " |" << endl;
}


Detail& Detail::operator=(const Detail& other) {
    if (this != &other) {
        name = other.name;
        type = other.type;
        count = other.count;
        weight = other.weight;
    }
    return *this;
}

void Detail::operator()(string n, string t, int c, int w) {
    name = n;
    type = t;
    count = c;
    weight = w;
}

int Detail::operator[](int index) {

    string target = (index == 0) ? name : name;
    int cyrillic_chars = 0;
    for (unsigned char c : target) {
        if (c > 127) cyrillic_chars++;
    }
    return (target.length() - cyrillic_chars) + (cyrillic_chars / 2);
}

int Detail::operator+(const Detail& other) {
    cout << "Class" << endl;
    return this->weight + other.weight;
}

bool Detail::operator==(const Detail& other) {
    return (this->name == other.name) && (this->type == other.type);
}


int operator+(const Detail& d, int extra_count) {
    cout << "Дружня d + count" << endl;
    return d.count + extra_count;
}

int operator+(int extra_count, const Detail& d) {
    cout << "Дружня count + d" << endl;
    return d.count + extra_count;
}

bool operator==(const Detail& d, int c) {
    return d.count == c;
}

ostream& operator<<(ostream& out, const Detail& d) {
    out << "Деталь: " << d.name << " | Тип: " << d.type 
        << " | Кільк: " << d.count << " | Вага: " << d.weight << " г";
    return out;
}

istream& operator>>(istream& in, Detail& d) {
    cout << "  Назва: "; in >> d.name;
    cout << "  Тип: "; in >> d.type;
    cout << "  Кількість: "; in >> d.count;
    cout << "  Вага: "; in >> d.weight;
    return in;
}