#include<iostream>
using namespace std;
int main(){
    cout << "enter any number as first number: " << endl;
    double x,y;
    cin >> x;
    cout << "enter any number as second number: " << endl;
    cin >> y;
    double temp = x;
    x = y;
    y = temp;
    cout << "after swapping with temp var"<< endl;
    cout << "the value of first number is " << x << endl;
    cout << "the value of second number is " << y << endl;

    cout << "after swapping one more time without temp var"<< endl;
    x = x + y;
    y = x - y;
    x = x - y;
    cout << "the value of first number is " << x << endl;
    cout << "the value of second number is " << y << endl;
    return 0;
}