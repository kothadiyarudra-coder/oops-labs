#include <iostream>
using namespace std;

inline int square(int number) {
    return number * number;
}

class Number {
private:
    int value;
public:
    Number(int number) {
        value = number;
    }
    friend void display(Number obj);
};

void display(Number obj) {
    cout << "private value = " << obj.value << endl;
}

int main() {
    int number;
    cout << "enter a number: ";
    cin >> number;
    cout << "square = " << square(number) << endl;
    Number obj(number);
    display(obj);
    return 0;
}