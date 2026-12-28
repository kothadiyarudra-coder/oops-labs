#include <iostream>
// Define a class named 'Car'
class Car {
public:
    // Attributes (data members)
    std::string brand;
    std::string model;
    int year;
    // Method to display information about the car
    void displayInfo() {
        std::cout << "Brand: " << brand << ", Model: " << model << ", Year: " << year << std::endl;
    }
};
int main() {
    // Create objects of the 'Car' class
    Car car1;
    Car car2;
    // Set attributes for each object
    car1.brand = "Toyota";
    car1.model = "Camry";
    car1.year = 2020;

    car2.brand = "Honda";
    car2.model = "Accord";
    car2.year = 2019;
    // Call the method to display information about each car
    car1.displayInfo(); // Output: Brand: Toyota, Model: Camry, Year: 2020
    car2.displayInfo(); // Output: Brand: Honda, Model: Accord, Year: 2019
    return 0;
}


