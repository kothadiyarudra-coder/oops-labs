#include <iostream>
using namespace std;

class Employee {
public:
    string name;
    int id;

    void input_() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter id: ";
        cin >> id;
    }
};

class Manager : public Employee {
    string dept_name;
    int salary;

public:
    void input() {
        input_();

        cout << "Enter dept_name: ";
        cin >> dept_name;
        cout << "Enter salary: ";
        cin >> salary;
    }

    void display() {
        cout << "name: " << name << endl;
        cout << "id: " << id << endl;
        cout << "dept: " << dept_name << endl;
        cout << "salary: " << salary << endl;
    }
};

int main() {
    Manager m;

    m.input();

    cout << "\nManager Details:\n";
    m.display();

    return 0;
}
