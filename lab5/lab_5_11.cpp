#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int units;
    double amount;

    cout << "enter customer name: ";
    cin >> name;
    cout << "enter units consumed: ";
    cin >> units;

    if (units <= 100) {
        amount = units * 0.60;
    } else if (units <= 300) {
        amount = (100 * 0.60) + (units - 100) * 0.80;
    } else {
        amount = (100 * 0.60) + (200 * 0.80) + (units - 300) * 0.90;
    }
    
    if (amount < 50) {
        amount = 50;
    }
    if (amount > 300) {
        amount += amount * 0.15;
    }
    cout << "customer: " << name << endl;
    cout << "units consumed: " << units << endl;
    cout << "total bill: Rs. " << amount << endl;
    return 0;
}
