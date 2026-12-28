#include<iostream>
using namespace std;

int main(){
    cout << "enter any two integers: " << endl;
    double x,y;
    cin >> x >> y;
    double sum_ = x + y;
    cout << "sum of given numbers is = " << sum_ << endl;
    double sub_ = x - y;
    cout << "subtraction of given numbers is = " << sub_ << endl;
    double mul_ = x * y;
    cout << "multiplication of given numbers is = " << mul_ << endl;
    if(y!=0){
        double div_ = x / y;
        cout << "division of given numbers is = " << div_ << endl;
    }
    return 0;
}