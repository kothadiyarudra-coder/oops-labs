// 16. Write a program to demonstrate pure virtual functions and abstract classes.
#include <iostream>
using namespace std;

class AbstractClass {
public:
    virtual void pureVirtualFunction() = 0; // Pure virtual function
    virtual void regularFunction() {
        cout << "Regular function in abstract class." << endl;
    }
};

class DerivedClass : public AbstractClass {
public:
    void pureVirtualFunction() override {
        cout << "Implementation of pure virtual function in derived class." << endl;
    }
};

int main() {
    DerivedClass obj;
    obj.pureVirtualFunction();
    obj.regularFunction();
    return 0;
}