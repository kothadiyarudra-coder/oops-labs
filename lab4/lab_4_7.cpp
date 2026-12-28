#include<iostream>
using namespace std;

class call{
    private:
        int a, b;
    public:
        int add(int a, int b)
        {
            return a + b;
        }

        float sub(float *a, float *b)
        {
            return *a - *b;
        }

        float add(float &a, float &b)
        {
            return a + b;
        }
};

int main()
{
    call obj;
    float x = 5.0, y = 3.0;
    cout << "call by value" << endl;
    cout << "sum of numbers: " << obj.add(5, 3) << endl;

    cout << "call by address" << endl;
    cout << "Subtraction of two numbers: " << obj.sub(&x, &y) << endl;

    cout << "call by reference" << endl;
    float a = 10.0, b = 5.0;
    cout << "Addition of two numbers: " << obj.add(a, b) << endl;

    return 0;
}