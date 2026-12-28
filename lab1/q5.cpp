#include<iostream>
using namespace std;
int main(){
    cout << "enter temperature in fahrenhit: " << endl;
    double x;
    cin >> x;
    double y = ((x - 32) * 5)/9;
    cout << "temperature in celcius is = " << y << endl;
    return 0;
}