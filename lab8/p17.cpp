#include <iostream>
using namespace std;

class Calculator {
public:
    inline float addition(float a, float b) {
        return a + b;
    }

    inline float subtraction(float a, float b) {
        return a - b;
    }

    inline float multiplication(float a, float b) {
        return a * b;
    }

    inline float division(float a, float b) {
        return a / b;
    }
};

int main() {
    Calculator c;

    float a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Addition: " << c.addition(a, b) << endl;
    cout << "Subtraction: " << c.subtraction(a, b) << endl;
    cout << "Multiplication: " << c.multiplication(a, b) << endl;

    if (b != 0)
        cout << "Division: " << c.division(a, b) << endl;
    else
        cout << "Division by zero is not possible" << endl;

    return 0;
}