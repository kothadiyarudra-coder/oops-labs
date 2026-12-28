#include <iostream>
using namespace std;

class Student {
    int marks[5];

public:
    void input() {
        cout << "Enter marks of 5 subjects:\n";

        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }
    }

    Student operator+(Student s) {
        Student temp;

        for (int i = 0; i < 5; i++) {
            temp.marks[i] = marks[i] + s.marks[i];
        }

        return temp;
    }

    void display() {
        cout << "Resulting marks:\n";

        for (int i = 0; i < 5; i++) {
            cout << marks[i] << " ";
        }

        cout << endl;
    }
};

int main() {
    Student s1, s2, s3;

    cout << "Student 1:\n";
    s1.input();

    cout << "Student 2:\n";
    s2.input();

    s3 = s1 + s2;

    cout << "Added Marks:\n";
    s3.display();

    return 0;
}