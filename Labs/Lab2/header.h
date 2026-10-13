#pragma once
#include <iostream>
#include <string>

using namespace std;

class Detail {
private:
    string name;   
    string type;   
    int count;     
    int weight; 

public:
    Detail();
    Detail(string n, string t, int c, int w);
    Detail(const Detail &other);
    ~Detail();

    void show();
    void set_name(string n);
    void set_type(string t);
    void set_count(int c);
    void set_weight(int w);

    string get_name();
    string get_type();
    int get_count();
    int get_weight();

    Detail& operator=(const Detail& other);                
    void operator()(string n, string t, int c, int w);      
    int operator[](int index);                               
    int operator+(const Detail& other);                      
    bool operator==(const Detail& other);                   

    friend int operator+(const Detail& d, int extra_count);  
    friend int operator+(int extra_count, const Detail& d);  
    friend bool operator==(const Detail& d, int c);          
    friend ostream& operator<<(ostream& out, const Detail& d); 
    friend istream& operator>>(istream& in, Detail& d);        
};