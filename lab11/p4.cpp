#include <iostream>
using namespace std;

class Demo {
public:
    // Default constructor
    Demo() {
        cout << "default constructor called." << endl;
    }

    // Parameterized constructor
    Demo(int x) {
        cout << "parameterized constructor called with value: " << x << endl;
    }

    // Copy constructor
    Demo(const Demo &d) {
        cout << "copy constructor called." << endl;
    }
};

int main() {
    Demo d1;
    Demo d2(10);
    Demo d3 = d2; 
    return 0;
}