// Write a C++ program to calculate the volume of cuboid , cube and cylinder using function overloading. The program should be menu driven.
#include <iostream>
using namespace std;

class Volume {
public:
    // volume of cuboid
    float volume(float length, float breadth, float height) {
        return length * breadth * height;
    }
    // volume of cube
    float volume(float side) {
        return side * side * side;
    }
    // volume of cylinder
    float volume(float radius, float height, int x) {
        if (x == 1) {
            return 3.14 * radius * radius * height;
        }
        return 0;
    }
};

int main() {
    Volume v;
    int choice;
    float length, breadth, height, side, radius;

    do {
        cout << "\n1. volume of cuboid\n2. volume of cube\n3. volume of cylinder\n4. exit\nenter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "enter length, breadth and height: ";
                cin >> length >> breadth >> height;
                cout << "volume of cuboid: " << v.volume(length, breadth, height) << endl;
                break;
            case 2:
                cout << "enter side: ";
                cin >> side;
                cout << "volume of cube: " << v.volume(side) << endl;
                break;
            case 3:
                cout << "enter radius and height: ";
                cin >> radius >> height;
                cout << "volume of cylinder: " << v.volume(radius, height, 1) << endl;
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