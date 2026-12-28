#include<iostream>
using namespace std;
class Max {
public:
    // maximum of two numbers
    int max(int a, int b) {
        return (a > b) ? a : b;
    }
    // maximum of three numbers
    int max(int a, int b, int c) {
        return (a > b && a > c) ? a : (b > c) ? b : c;
    }
};

int main(){
    Max m;
    int choice,a,b,c;
    do{
        cout << "1. maximum of two numbers\n2. maximum of three numbers\n3. exit\nenter your choice: ";
        cin >> choice;
        switch(choice) {
            case 1:
                cout << "enter two numbers: ";
                cin >> a >> b;
                cout << "maximum of " << a << " and " << b << " is: " << m.max(a, b) << endl;
                break;
            case 2:
                cout << "enter three numbers: ";
                cin >> a >> b >> c;
                cout << "maximum of " << a << ", " << b << ", and " << c << " is: " << m.max(a, b, c) << endl;
                break;
            case 3:
                cout << "exiting...\n";
                break;
            default:
                cout << "invalid choice!\n";
        }
    } while(choice != 3);
    return 0;
}