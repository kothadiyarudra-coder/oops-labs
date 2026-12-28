#include<iostream>
using namespace std;
class Add {
public:
    int add(int a, int b) {
        return a + b;
    }
    float add(float a, float b) {
        return a + b;
    }
};

int main(){
    Add obj;
    int choice;
    cout << "Enter 1 to add two integers, 2 to add two floats: ";
    cin >> choice;
    if(choice == 1) {
        int a, b;
        cout << "Enter two integers: ";
        cin >> a >> b;
        cout << "sum of two integers: " << obj.add(a, b) << endl;
    }
    else if(choice == 2) {
        float a, b;
        cout << "Enter two floats: ";
        cin >> a >> b;
        cout << "sum of two floats: " << obj.add(a, b) << endl;
    }
    return 0;
}