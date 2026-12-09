#include "Number.h"

template <class T>
Number<T>::Number() : value(T{}) {}

template <class T>
Number<T>::Number(T val) : value(val) {}

template <class T>
void Number<T>::show() const {
    cout << value << endl;
}

template <class T>
Number<T>& Number<T>::operator=(const Number<T>& other) {
    if (this != &other) {
        value = other.value;
    }
    return *this;
}

template <class T>
Number<T> Number<T>::operator+(const Number<T>& other) const {
    return Number<T>(value + other.value);
}

template class Number<int>;
template class Number<double>;