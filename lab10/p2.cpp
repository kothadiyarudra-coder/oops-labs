
#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
protected:
    string brand;
    int year;

public:
    Vehicle(string b, int y) {
        brand = b;
        year = y;
        cout << "Vehicle constructor called" << endl;
    }

    void displayVehicle() {
        cout << "Brand: " << brand << endl;
        cout << "Year: " << year << endl;
    }

    ~Vehicle() {
        cout << "Vehicle destructor called" << endl;
    }
};

// Derived class 1
class Car : public Vehicle {
protected:
    int seatingCapacity;

public:
    Car(string b, int y, int s) : Vehicle(b, y) {
        seatingCapacity = s;
        cout << "Car constructor called" << endl;
    }

    void displayCar() {
        displayVehicle();
        cout << "Seating Capacity: " << seatingCapacity << endl;
    }

    ~Car() {
        cout << "Car destructor called" << endl;
    }
};

// Derived class 2
class ElectricCar : public Car {
private:
    int batteryCapacity;

public:
    ElectricCar(string b, int y, int s, int bc)
        : Car(b, y, s) {
        batteryCapacity = bc;
        cout << "ElectricCar constructor called" << endl;
    }

    void displayElectricCar() {
        displayCar();
        cout << "Battery Capacity: "
             << batteryCapacity << " kWh" << endl;
    }

    ~ElectricCar() {
        cout << "ElectricCar destructor called" << endl;
    }
};

int main() {
    ElectricCar e("Tesla", 2026, 5, 75);

    cout << "\nElectric Car Details:" << endl;
    e.displayElectricCar();

    return 0;
}

/*
Constructor order:
1. Vehicle constructor called
2. Car constructor called
3. ElectricCar constructor called

Destructor order:
1. ElectricCar destructor called
2. Car destructor called
3. Vehicle destructor called
*/
