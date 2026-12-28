// create a base class employee and derived classes manager and developer to display different salary details using overriding.
#include <iostream>
using namespace std;
class Employee {
public:
    virtual void salary() {
        cout << "employee salary details" << endl;
    }
};
class Manager : public Employee {
public:
    void salary() {
        cout << "manager salary: $80000" << endl;
    }
};
class Developer : public Employee {
public:
    void salary() {
        cout << "developer salary: $60000" << endl;
    }
};
int main() {
    Employee* employee;
    Manager manager;
    Developer developer;
    employee = &manager;
    employee->salary(); // Output: Manager salary: $80000
    employee = &developer;
    employee->salary(); // Output: Developer salary: $60000
    return 0;
}