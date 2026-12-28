#include<iostream>
using namespace std;
class factorial{
    private:
    int number;
    public:
    void input(){
        cout << "enter a number";
        cin >> number;
    }

    long long calculate(){
        long long facto = 1;
        for(int i = 1; i <= number; i++){
            facto *= i;
        }
        return facto;
    }

    void display(){
        cout << "factorial = " << calculate() << endl;
    }
};

int main(){
    factorial obj;
    obj.input();
    obj.display();
    return 0;
}