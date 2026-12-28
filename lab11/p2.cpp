#include<iostream>
using namespace std;

class Area {
public:
    // rectangle
    float area(float length, float breadth) {
        return length * breadth;
    }
    // circle
    float area(float radius) {
        return 3.14 * radius * radius;
    }
    // triangle
    float area(float base, float height, int x) {
        if (x == 1) {
            return 0.5 * base * height;
        }
        return 0;
    }
};
int main(){
    Area a;
    int choice;
    float length, breadth, radius, base, height;

    do {
        cout << "\n1. area of rectangle\n2. area of circle\n3. area of triangle\n4. exit\nenter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "enter length and breadth: ";
                cin >> length >> breadth;
                cout << "area of rectangle: " << a.area(length, breadth) << endl;
                break;
            case 2:
                cout << "enter radius: ";
                cin >> radius;
                cout << "area of circle: " << a.area(radius) << endl;
                break;
            case 3:
                cout << "enter base and height: ";
                cin >> base >> height;
                cout << "area of triangle: " << a.area(base, height, 1) << endl;
                break;
            case 4:
                cout << "exiting...\n";
                break;
            default:
                cout << "invalid choice!\n";
        }
    } while(choice != 4);
    return 0;
}