#include<iostream>
#include<cmath>
using namespace std;

int main(){
    double principal, rate, time;
    cout << "enter principal amount: ";
    cin >> principal;
    cout << "enter rate of interest in (%): ";
    cin >> rate;
    cout << "enter time (in years): ";
    cin >> time;
    double sim_int = (principal * rate * time) / 100.0;
    cout << "simple interest for this data is : " << sim_int << endl;
    double com_int = principal * (pow((1 + rate/100.0),time)-1);
    cout << "compound interest for this data is : " << com_int << endl;
    return 0;
}