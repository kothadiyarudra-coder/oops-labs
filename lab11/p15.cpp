// 15. Write a program to demonstrate polymorphism using an array of base-class pointers.
#include <iostream>
using namespace std;
class Base {
public:
    virtual void display() = 0; // Pure virtual function
};
class Derived1 : public Base {
public:
    void display() override {
        cout << "Derived1 object" << endl;
    }
};
class Derived2 : public Base {
public:
    void display() override {
        cout << "Derived2 object" << endl;
    }
};
int main() {
    Base* arr[2];
    arr[0] = new Derived1();
    arr[1] = new Derived2();
    for (int i = 0; i < 2; i++) {
        arr[i]->display();
    }
    delete arr[0];
    delete arr[1];
    return 0;
}