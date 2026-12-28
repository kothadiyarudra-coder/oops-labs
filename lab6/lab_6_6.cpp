#include<iostream>
using namespace std;

class rectangle{
    private:
        double length;
        double breadth;
    public:
    rectangle(double l, double b){
            length = l;
            breadth = b;
            cout << "parametrized constructor" << endl;
        }
        double calc_area() {
            return length * breadth;
        }
        void display() {
            cout << "length: " << length << endl;
            cout << "breadth: " << breadth << endl;
            cout << "area: " << calc_area() << endl;
        }
        ~rectangle() {
            cout << "destructor" << endl;
        }
};

int main(){
    double l, b;
    cout << "enter length: ";
    cin >> l;
    cout << "enter breadth: ";
    cin >> b;
    rectangle r1(l, b);
    r1.display();

    rectangle r2(5.0, 3.0);
    r2.display();
    return 0;
}