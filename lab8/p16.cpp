#include <iostream>
using namespace std;

inline void check_even_odd(int n) {
    if (n % 2 == 0)
        cout << "Even number";
    else
        cout << "Odd number";
}

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    check_even_odd(n);

    return 0;
}