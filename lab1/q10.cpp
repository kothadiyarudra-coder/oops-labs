#include<iostream>
using namespace std;

int main(){
    cout << "enter any two numbers: " << endl;
    double l,b;
    cin >> l >> b;
    if(l > b){
        cout << l << "is maximum from two numbers." << endl;
    }
    else if(l < b){
        cout << b << "is maximum from two numbers." << endl;
    }
    else{
        cout << l << "both numbers are same." << endl;
    }
    return 0;
}