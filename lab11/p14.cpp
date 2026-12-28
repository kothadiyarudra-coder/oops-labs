// 14.Create a base class Vehicle and derived classes Car and Bike to demonstrate runtime
#include <iostream>
using namespace std;
class Vehicle {
public:
    virtual void start() = 0;
    virtual void stop() = 0;
};
class Car : public Vehicle {
public:
    void start() override {
        cout << "Car is starting." << endl;
    }
    void stop() override {
        cout << "Car is stopping." << endl;
    }
};
class Bike : public Vehicle {
public:
    void start() override {
        cout << "Bike is starting." << endl;
    }
    void stop() override {
        cout << "Bike is stopping." << endl;
    }
};
int main() {
    Vehicle* vehicle1 = new Car();
    Vehicle* vehicle2 = new Bike();
    vehicle1->start();
    vehicle1->stop();
    vehicle2->start();
    vehicle2->stop();
    delete vehicle1;
    delete vehicle2;
    return 0;
}