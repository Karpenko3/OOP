#pragma once
#include <string>
using namespace std;

class MyException {
private:
    string errMsg;
public:
    MyException(const string& msg) : errMsg(msg) {}
    string what() const { 
        return errMsg;
    }
};