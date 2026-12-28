#include <iostream>
using namespace std;

float a, b;

void avg_case1()
{
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Average = " << (a + b) / 2 << endl;
}

float avg_case2()
{
    cout << "Enter two numbers: ";
    cin >> a >> b;
    return (a + b) / 2;
}

void avg_case3(float x, float y)
{
    cout << "Average = " << (x + y) / 2 << endl;
}

float avg_case4(float x, float y)
{
    return (x + y) / 2;
}

int main()
{
    float x, y;

    cout << "Case 1: Function with no argument and no return value" << endl;
    avg_case1();

    cout << "\nCase 2: Function with no argument but with return value" << endl;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Average = " << avg_case2() << endl;

    cout << "\nCase 3: Function with argument and no return value" << endl;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    avg_case3(x, y);

    cout << "\nCase 4: Function with argument and return value" << endl;
    cout << "Enter two numbers: ";
    cin >> x >> y;
    cout << "Average = " << avg_case4(x, y) << endl;

    return 0;
}