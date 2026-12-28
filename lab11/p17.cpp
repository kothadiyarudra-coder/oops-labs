// 17. Write a program to demonstrate interface-based polymorphism.
#include <iostream>
using namespace std;

class IShape {
public:
    virtual void draw() = 0;
};
class Circle : public IShape {
public:
    void draw() override {
        cout << "Drawing a Circle." << endl;
    }
};
class Square : public IShape {
public:
    void draw() override {
        cout << "Drawing a Square." << endl;
    }
};
int main() {
    IShape* shape1 = new Circle();
    IShape* shape2 = new Square();
    shape1->draw();
    shape2->draw();
    delete shape1;
    delete shape2;
    return 0;
}