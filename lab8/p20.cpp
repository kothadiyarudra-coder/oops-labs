#include <iostream>
using namespace std;

class Employee {
protected:
    string name;
    float salary;

public:
    void input_employee() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter salary: ";
        cin >> salary;
    }
};

class Manager : public Employee {
    string department;

public:
    void input() {
        input_employee();

        cout << "Enter department: ";
        cin >> department;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
        cout << "Department: " << department << endl;
    }
};

int main() {
    Manager m;

    m.input();

    cout << "\nManager Details:\n";
    m.display();

    return 0;
}