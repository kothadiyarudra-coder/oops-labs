#include <iostream>
using namespace std;
class largest{
    private:
    double num1, num2, num3;
    public:
    void input(){
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    }
    double find_largest(){
    if (num1 >= num2 && num1 >= num3) {
        return num1;
    } else if (num2 >= num1 && num2 >= num3) {
        return num2;
    } else {
        return num3;
    }
    return 0;
    }
    void display(){
        cout << find_largest() << " is largest among three." << endl;
    }
};
int main() {
    largest obj;
    obj.input();
    obj.display();
    return 0;
}