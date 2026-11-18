#ifndef ROBOT_H
#define ROBOT_H
#include <iostream>
using namespace std;
class B1 {
protected:
    int voltage;
public:
    B1(int v);
    virtual ~B1() = default; 
    virtual void show() const;
    friend ostream& operator<<(ostream& os, const B1& obj);
};

class B2 {
protected:
    int frequency;
public:
    B2(int f);
    virtual ~B2() = default;
    virtual void show() const;
    friend ostream& operator<<(ostream& os, const B2& obj);
};

class D1 : public B1, private B2 {
protected:
    int speed;
public:
    D1(int v, int f, int s);
    virtual void show() const override; 
    friend ostream& operator<<(ostream& os, const D1& obj);
};

class D2 : private D1 { 
protected:
    int wheels;
public:
    D2(int v, int f, int s, int w);
    virtual void show() const override;
    friend ostream& operator<<(ostream& os, const D2& obj);
};

class D3 : public D2 {
protected:
    int weight;
public:
    D3(int v, int f, int s, int w, int wg);
    virtual void show() const override;
    friend ostream& operator<<(ostream& os, const D3& obj);
};

#endif