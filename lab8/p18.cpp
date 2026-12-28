#include <iostream>
using namespace std;

class Rectangle {
    float length;
    float width;

public:
    void input() {
        cout << "Enter length: ";
        cin >> length;

        cout << "Enter width: ";
        cin >> width;
    }

    inline float area() {
        return length * width;
    }

    inline float perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r;

    r.input();

    cout << "Area: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;

    return 0;
}