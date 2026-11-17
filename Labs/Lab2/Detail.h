#pragma once 
#include <iostream>
using namespace std;

class Detail {
private:
    char* name;   
    char type;   
    int count;     
    int weight; 

public:
    Detail(const char* n, char t, int c, int w);
    ~Detail();
    Detail& operator=(const Detail& other); 
    // bool operator==(const Detail& other) const;
    friend bool operator==(const Detail& d1, const Detail& d2);
    // Detail operator+(const Detail& other) const;
    friend Detail operator+(const Detail& d1, const Detail& d2); 
    int operator[](int i);
    int operator()();

    friend ostream& operator<<(ostream& os, const Detail& d);
    friend istream& operator>>(istream& is, Detail& d);
};