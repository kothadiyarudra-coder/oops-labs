#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

float add(float a, float b)
{
    return a + b;
}

int multiply(int a, int b, int c)
{
    return a * b * c;
}

float multiply(float a, float b, float c)
{
    return a * b * c;
}

int main()
{
    int a, b, c;
    float x, y, z;

    cout << "Enter two integers: ";
    cin >> a >> b;

    cout << "Addition of integers = " << add(a, b) << endl;

    cout << "\nEnter two float values: ";
    cin >> x >> y;

    cout << "Addition of float values = " << add(x, y) << endl;

    cout << "\nEnter three integers: ";
    cin >> a >> b >> c;

    cout << "Multiplication of integers = " << multiply(a, b, c) << endl;

    cout << "\nEnter three float values: ";
    cin >> x >> y >> z;

    cout << "Multiplication of float values = " << multiply(x, y, z) << endl;

    return 0;
}