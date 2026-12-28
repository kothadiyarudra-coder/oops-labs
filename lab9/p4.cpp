#include <iostream>
using namespace std;

class Shape {
protected:
    int no_of_sides;
public:
    void input_shape() {
        cout << "Enter no of sides: ";
        cin >> no_of_sides;
    }
};

class Rectangle : public Shape {
protected:
    float length;
    float width;
public:
    void input_rectangle() {
        input_shape();
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;
    }
    float area(){
        return length*width;
    }
    float perimeter(){
        return 2*(length+width);
    }
    void display() {
        cout << "area: " << area() << endl;
        cout << "perimeter: " << perimeter() << endl;
        cout << "no of sides: " << no_of_sides << endl;
    }
};

class Circle : public Shape {
    float radius;
public:
    void input_radius() {
        input_shape();
        cout << "Enter radius: ";
        cin >> radius;
    }
    float area(){
        return 3.14*radius*radius;
    }
    float perimeter(){
        return 2*3.14*radius;
    }
    void display() {
        cout << "area: " << area() << endl;
        cout << "perimeter: " << perimeter() << endl;
        cout << "no of sides: " << no_of_sides << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;
    c.input_radius();
    r.input_rectangle();
    cout << "\ncircle Details:\n";
    c.display();
    cout << "\nrectangle Details:\n";
    c.display();
    return 0;
}
