#include<iostream>
using namespace std;

class factorial{
    public:
        int n;
        void input(){
            cout << "Enter a number: ";
            cin >> n;
        }
        int fact(int n){
            if(n == 0 || n == 1)
                return 1;
            else
                return n * fact(n - 1);
        }
};

int main(){
    factorial obj;
    obj.input();
    cout << "Factorial of the number is: " << obj.fact(obj.n) << endl;
    return 0;
}