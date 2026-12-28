#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "enter number of elements: ";
    cin >> n;
    int *numbers = new int[n];
    cout << "enter " << n << " numbers:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    cout << "numbers are: ";
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
        sum += numbers[i];
    }
    cout << "\nsum = " << sum << endl;
    delete[] numbers;
    return 0;
}