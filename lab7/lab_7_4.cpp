#include<iostream>
using namespace std;

class Complex{
    private:
        int real;
        int imag;
    public:
        Complex(int r = 0, int i = 0){
            real = r;
            imag = i;
        }
        friend Complex operator +(const Complex& c1, const Complex& c2);

        void display() const{
            cout << "real : " << real << endl;
            cout << "imaginary : " << imag << endl;
        }
};

Complex operator+(const Complex& c1, const Complex& c2){
    int r = c1.real + c2.real;
    int i = c1.imag + c2.imag;
    return Complex(r, i);
};

int main(){
    Complex c1(5, 9), c2(3, 7);
    cout << "c1 : \n";
    c1.display();
    cout << "c2 : \n";
    c2.display();
    Complex sum = c1 + c2;
    cout << "sum : \n";
    sum.display();
    return 0;
};