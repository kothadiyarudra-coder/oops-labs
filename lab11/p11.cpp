// write a program to demonstrate runtime polymorphism using parent class reference.
#include <iostream>
using namespace std;

class Parent {
public:
    virtual void display() {
        cout << "This is the parent class." << endl;
    }
};

class Child : public Parent {
public:
    void display() {
        cout << "This is the child class." << endl;
    }
};

int main() {
    Parent* parentPtr;
    Child child;

    parentPtr = &child;
    parentPtr->display(); // Output: This is the child class.

    return 0;
}