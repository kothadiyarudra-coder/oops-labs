#include <iostream>
using namespace std;

class Employee {
    string name;
    float salary;

public:
    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter salary: ";
        cin >> salary;
    }

    float get_salary() {
        return salary;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Employee e[3];

    for (int i = 0; i < 3; i++) {
        cout << "\nEmployee " << i + 1 << endl;
        e[i].input();
    }

    int highest = 0;

    for (int i = 1; i < 3; i++) {
        if (e[i].get_salary() > e[highest].get_salary()) {
            highest = i;
        }
    }

    cout << "\nEmployee with highest salary:\n";
    e[highest].display();

    return 0;
}