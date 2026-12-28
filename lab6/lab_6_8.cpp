#include <iostream>
using namespace std;

class rectangle
{
private:
    double length;
    double breadth;

public:
    rectangle()
    {
        length = 5.0;
        breadth = 3.0;
        cout << "default constructor" << endl;
    }
    rectangle(double l, double b)
    {
        length = l;
        breadth = b;
        cout << "parametrized constructor" << endl;
    }
    rectangle(const rectangle &r)
    {
        length = r.length;
        breadth = r.breadth;
        cout << "copy constructor" << endl;
    }
    double calc_area()
    {
        return length * breadth;
    }
    void display()
    {
        cout << "length: " << length << endl;
        cout << "breadth: " << breadth << endl;
        cout << "area: " << calc_area() << endl;
    }
    ~rectangle()
    {
        cout << "destructor for length: " << length << ", breadth: " << breadth << endl;
    }
};

int main()
{
    rectangle r1;
    r1.display();
    rectangle r2(8.0, 6.0);
    rectangle r3(7.0, 9.0);
    r3.display();
    rectangle r4(r2);
    r4.display();
    return 0;
}