#include<iostream>
using namespace std;
inline void cube(int a){
    
    a = a * a * a;
    cout << "Cube of the number is: " << a << endl;}
int main(){
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cube(num);
    return 0;
}