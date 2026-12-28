#include<iostream>
using namespace std;
class positive_negative{
    private:
    int number;
    public:
    void input(){
        cout << "enter a number";
        cin >> number;
    }

    void calculate(){
        if(number > 0){
            cout << number << " is positive." << endl;
        } else if(number < 0){
            cout << number << " is negative." << endl;
        } else {
            cout << number << " is zero." << endl;
        }
    }

    void display(){
        cout << "Result: \n";
        calculate();
    }
};

int main(){
    positive_negative obj;
    obj.input();
    obj.display();
    return 0;
}