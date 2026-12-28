#include <iostream>
using namespace std;

class Student {
    string name;
    int roll_no;
    float marks;

public:
    Student() {
        name = "Unknown";
        roll_no = 0;
        marks = 0;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s;

    s.display();

    return 0;
}