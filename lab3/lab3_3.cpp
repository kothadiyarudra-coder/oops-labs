#include<iostream>
using namespace std;
class vehicle{
    public:
    string car_name;
    int car_price;
    int num_car_avail;
    string bike_name;
    int bike_price;
    int num_bike_avail;
    void input(){
        cout << "enter a car name: ";
        cin >> car_name;
        cout << "enter a car price: ";
        cin >> car_price;
        cout << "enter number of cars available: ";
        cin >> num_car_avail;
        cout << "enter a bike name: ";
        cin >> bike_name;
        cout << "enter a bike price: ";
        cin >> bike_price;
        cout << "enter number of bikes available: ";
        cin >> num_bike_avail;
    }
};

int main(){
    vehicle obj;
    obj.input();
    cout << "the name of bike is: " << obj.bike_name << endl;
    cout << "the price of bike is: " << obj.bike_price << endl;
    cout << "number of bikes available in showroom: " << obj.num_bike_avail << endl;
    cout << "the name of car is: " << obj.car_name << endl;
    cout << "the price of car is: " << obj.car_price << endl;
    cout << "number of cars available in showroom: " << obj.num_car_avail << endl;
    return 0;
}