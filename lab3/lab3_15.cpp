#include<iostream>
using namespace std;
class largest{
    private:
    int number1,number2;
    public:
    void input(){
        cout << "enter two numbers";
        cin >> number1 >> number2;
    }

    long long calculate(){
        if(number1 > number2){
            return number1;
        }
        else {
            return number2;
        }
    }

    void display(){
        cout << "largest number is : \n" << calculate() << endl;
    }
};

int main(){
    largest obj;
    obj.input();
    obj.display();
    return 0;
}