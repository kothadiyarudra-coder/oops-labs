#include <iostream>
using namespace std;

class Circle;

class Rectangle {
    float length;
    float width;

public:
    Rectangle(float l, float w) {
        length = l;
        width = w;
    }

    friend void calculate_area(Rectangle, Circle);
};

class Circle {
    float radius;

public:
    Circle(float r) {
        radius = r;
    }

    friend void calculate_area(Rectangle, Circle);
};

void calculate_area(Rectangle r, Circle c) {
    float rectangle_area = r.length * r.width;
    float circle_area = 3.14 * c.radius * c.radius;

    cout << "Rectangle Area: " << rectangle_area << endl;
    cout << "Circle Area: " << circle_area << endl;
}

int main() {
    Rectangle r(10, 5);
    Circle c(7);

    calculate_area(r, c);

    return 0;
}