// create a base class shape and derived class circle and rectangle to demonstrate method overriding.
#include <iostream>
using namespace std;
class Shape {
public:
    virtual void draw() {
        cout << "drawing a shape" << endl;
    }
};
class Circle : public Shape {
public:
    void draw() {
        cout << "drawing a circle" << endl;
    }
};
class Rectangle : public Shape {
public:
    void draw() {
        cout << "drawing a rectangle" << endl;
    }
};
int main() {
    Shape* shape;
    Circle circle;
    Rectangle rectangle;
    shape = &circle;
    shape->draw(); // Output: drawing a circle
    shape = &rectangle;
    shape->draw(); // Output: drawing a rectangle
    return 0;
}
