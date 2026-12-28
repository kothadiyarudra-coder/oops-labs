#include<iostream>
using namespace std;
class palindrome{
    private:
    int number;
    public:
    void input(){
        cout << "enter a number";
        cin >> number;
    }

    void calculate(){
        int original = number;
        int reversed = 0;
        while (number > 0) {
            int digit = number % 10;
            reversed = reversed * 10 + digit;
            number /= 10;
        }
        if (original == reversed) {
            cout << original << " is a palindrome." << endl;
        } else {
            cout << original << " is not a palindrome." << endl;
        }
    }

    void display(){
        cout << "Result: " << endl;
        calculate();
    }
};

int main(){
    palindrome obj;
    obj.input();
    obj.display();
    return 0;
}