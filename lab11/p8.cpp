// Write a C++ program to demonstrate runtime polymorphism using virtual functions.
#include <iostream>
using namespace std;
class Base {
public:
    virtual void display() {
        cout << "displaying from base class" << endl;
    }
};  
class Derived : public Base {
public:
    void display() {
        cout << "displaying from derived class" << endl;
    }
};
int main() {
    Base *ptr;
    Base b;
    Derived d;
    ptr = &b;
    ptr->display();
    ptr = &d;
    ptr->display();
    return 0;
}