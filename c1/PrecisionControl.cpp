#include <iostream>
#include <iomanip> // Include the <iomanip> header for controlling precision

int main() {
    double number = 3.141592653589793;

    // Set precision to 2 decimal places
    std::cout << std::fixed << std::setprecision(2) << number << std::endl; // Output: 3.14

    // Set precision to 4 decimal places
    std::cout << std::fixed << std::setprecision(4) << number << std::endl; // Output: 3.1416

    return 0;
}

