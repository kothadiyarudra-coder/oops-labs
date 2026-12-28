#include <iostream>
using namespace std;

class Vehicle {
protected:
    string brand;
    int speed;

public:
    void input_vehicle() {
        cout << "Enter brand: ";
        cin >> brand;

        cout << "Enter speed: ";
        cin >> speed;
    }
};

class Car : public Vehicle {
    string model;
    float price;

public:
    void input() {
        input_vehicle();

        cout << "Enter model: ";
        cin >> model;

        cout << "Enter price: ";
        cin >> price;
    }

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Speed: " << speed << endl;
        cout << "Model: " << model << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Car c;

    c.input();

    cout << "\nCar Details:\n";
    c.display();

    return 0;
}
