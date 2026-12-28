#include<iostream>
using namespace std;

int main(){
    cout << "enter length and width of rectangle: " << endl;
    double l,b;
    cin >> l >> b;
    double res_ = 2*(l + b);
    cout << "perimeter of the rectangle is = " << res_ << endl;
    double res = l * b;
    cout << "area of the rectangle is = " << res << endl;
    return 0;
}