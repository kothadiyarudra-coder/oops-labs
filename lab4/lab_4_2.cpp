#include<iostream>
using namespace std;

class area_
{
private:
    int a, b, c;
public:
    float area(float a,float b)
    {
        return a * b;
    }

    float area(float c){
        return c * c * 3.14;
    }
};

int main()
{
    area_ obj;
    cout << "Area of rectangle: " << obj.area(5, 6) << endl;
    cout << "Area of circle: " << obj.area(5) << endl;
    return 0;
}