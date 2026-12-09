#pragma once
#include <iostream>
using namespace std;

template <class T>
class Number {
private:
    T value;

public:
    Number();
    Number(T val);
    void show() const;
    Number<T>& operator=(const Number<T>& other);
    Number<T> operator+(const Number<T>& other) const;
};