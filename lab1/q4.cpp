#include<iostream>
using namespace std;
#define PI 3.14
int main(){
    cout << "enter radius: " << endl;
    double r;
    cin >> r;
    double res = (double)PI * r * r;
    cout << "area of the circle is =" << res << endl;
    return 0;
}