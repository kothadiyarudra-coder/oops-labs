#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    cout << "enter any int number : " << endl;
    int y;
    cin >> y;
    cout << y << endl;
    cout << "enter any float number(output gives same float number): " << endl;
    double x;
    cin >> x;
    cout << x << endl;
    cout << "enter any float number(output gives 4 digits after point) : " << endl;
    double a;
    cin >> a;
    cout << fixed << setprecision(4) << a << endl;
    cout << "enter any number (output gives only 2 digits after point):"<< endl;
    double b;
    cin >> b;
    cout << fixed << setprecision(2) << b << endl;
    cout << "enter any number(output num*num) : " << endl;
    int c;
    cin >> c;
    cout << c << "*" << c << endl;
    cout << "enter your name : " << endl;
    string name;
    cin >> name;
    cout << "hello , " << name << endl;
    cout << "enter your institute name : " << endl;
    string iname;
    cin >> iname;
    cout << "wow!,you are in " << iname << endl;
    return 0;
}