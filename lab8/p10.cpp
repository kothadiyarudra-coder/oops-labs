#include <iostream>
using namespace std;

class Area {
public:
    float calculateArea(float radius) {
        return 3.14 * radius * radius;
    }

    float calculateArea(float length, float width) {
        return length * width;
    }

    float calculateArea(float base, float height, int) {
        return 0.5 * base * height;
    }
};

int main() {
    Area a;

    float radius, length, width, base, height;

    cout << "Enter radius: ";
    cin >> radius;

    cout << "Circle Area: " << a.calculateArea(radius) << endl;

    cout << "Enter length and width: ";
    cin >> length >> width;

    cout << "Rectangle Area: " << a.calculateArea(length, width) << endl;

    cout << "Enter base and height: ";
    cin >> base >> height;

    cout << "Triangle Area: " << a.calculateArea(base, height, 0) << endl;

    return 0;
}