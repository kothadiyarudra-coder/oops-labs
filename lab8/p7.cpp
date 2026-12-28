#include <iostream>
using namespace std;

class Employee {
    string name;
    int id;
    float salary;

public:
    Employee() {
        name = "Unknown";
        id = 0;
        salary = 0;
    }

    Employee(string n) {
        name = n;
        id = 0;
        salary = 0;
    }

    Employee(string n, int i) {
        name = n;
        id = i;
        salary = 0;
    }

    Employee(string n, int i, float s) {
        name = n;
        id = i;
        salary = s;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Salary: " << salary << endl;
        cout << endl;
    }
};

int main() {
    Employee e1;
    Employee e2("Rahul");
    Employee e3("Amit", 101);
    Employee e4("Ravi", 102, 50000);

    e1.display();
    e2.display();
    e3.display();
    e4.display();

    return 0;
}