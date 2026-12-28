#include<iostream>
using namespace std;

class power
{
private:
    int a, b, c;
public:
    double power_(double a,int b=2)
    {
        double result = 1;
        for(int i = 0; i < b; i++)
        {
            result = result * a;
        }
        return result;
    }
};

int main()
{
    power obj;
    cout << "Power of a number: " << obj.power_(5, 3) << endl;
    cout << "Power of a number with default exponent: " << obj.power_(5) << endl;
    return 0;
}