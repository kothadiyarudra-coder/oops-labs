//Write a menu driven C++ program to overload the + operator to add two complex numbers.
#include <iostream>
using namespace std;

class Complex {
public:
    float real, imag;
    Complex(){
        real = 0;
        imag = 0;
    }
    Complex(float r, float i) {
        real = r;
        imag = i;
    }
    Complex operator +(const Complex &c){
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }
};

int main() {
    Complex c1, c2, c3;
    float r1, i1, r2, i2;
    int choice;

    do {
        cout << "\n1. add two complex numbers\n2. exit\nenter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "enter real and imaginary parts of first complex number: ";
                cin >> r1 >> i1;
                c1 = Complex(r1, i1);

                cout << "enter real and imaginary parts of second complex number: ";
                cin >> r2 >> i2;
                c2 = Complex(r2, i2);

                c3 = c1 + c2;
                cout << "sum of complex numbers: " << c3.real << " + " << c3.imag << "i" << endl;
                break;
            case 2:
                cout << "exiting...\n";
                break;
            default:
                cout << "invalid choice!\n";
        }
    } while(choice != 2);
    return 0;
}