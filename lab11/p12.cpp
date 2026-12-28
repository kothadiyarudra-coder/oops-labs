// write a program to demonstrate dynamic dispatch.
#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "base class show function called." << endl;
    }
};

class Derived : public Base {
public:
    void show() {
        cout << "derived class show function called." << endl;
    }
};

int main() {
    Base* basePtr;
    Derived derivedObj;

    basePtr = &derivedObj;
    basePtr->show(); // Output: Derived class show function called.

    return 0;
}