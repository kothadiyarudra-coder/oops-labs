#include <iostream>
#include <string>
using namespace std;

// Base class
class Employee {
protected:
    int empId;
    string name;
    double baseSalary;

public:
    Employee(int id, string n, double salary) {
        empId = id;
        name = n;
        baseSalary = salary;
    }

    void displayEmployee() {
        cout << "Employee ID: " << empId << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Base Salary: " << baseSalary << endl;
    }
};

// Derived class 1
class Manager : public Employee {
private:
    double bonus;

public:
    Manager(int id, string n, double salary, double b)
        : Employee(id, n, salary) {
        bonus = b;
    }
    void calculateSalary() {
        double totalSalary = baseSalary + bonus;
        cout << "\nManager Details" << endl;
        displayEmployee();
        cout << "Bonus: " << bonus << endl;
        cout << "Monthly Salary: " << totalSalary << endl;
    }
};

// Derived class 2
class Developer : public Employee {
private:
    int overtimeHours;

public:
    Developer(int id, string n, double salary, int hours)
        : Employee(id, n, salary) {
        overtimeHours = hours;
    }

    void calculateSalary() {
        double totalSalary = baseSalary + overtimeHours * 500;

        cout << "\n--- Developer Details ---" << endl;
        displayEmployee();
        cout << "Overtime Hours: " << overtimeHours << endl;
        cout << "Monthly Salary: " << totalSalary << endl;
    }
};

// Derived class 3
class Intern : public Employee {
private:
    double stipend;

public:
    Intern(int id, string n, double salary, double s)
        : Employee(id, n, salary) {
        stipend = s;
    }

    void calculateSalary() {
        cout << "\n--- Intern Details ---" << endl;
        displayEmployee();
        cout << "Stipend: " << stipend << endl;
        cout << "Monthly Salary: " << stipend << endl;
    }
};

int main() {
    Manager m(101, "Raj", 50000, 10000);
    Developer d(102, "Amit", 40000, 10);
    Intern i(103, "Priya", 20000, 15000);

    m.calculateSalary();
    d.calculateSalary();
    i.calculateSalary();

    return 0;
}
