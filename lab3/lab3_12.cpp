#include<iostream>
using namespace std;
class even_odd{
    private:
    int number;
    public:
    void input(){
        cout << "enter a number";
        cin >> number;
    }

    bool is_even(){
        return number % 2 == 0;
    }

    void display(){
        if(is_even()){
            cout << number << " is even." << endl;
        } else {
            cout << number << " is odd." << endl;
        }
    }
};

int main(){
    even_odd obj;
    obj.input();
    obj.display();
    return 0;
}