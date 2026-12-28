#include<iostream>
using namespace std;

class employee{
    private:
    int emp_id;
    string name;
    double salary;
    string department;
    public:
    employee(){
        emp_id = 0;
        name = "unknown";
        salary = 0.0;
        department = "unknown";
        cout << "default constructor for employee " << emp_id << ":" << endl;
    }
    employee(int id, string n, double s, string d){
        emp_id = id;
        name = n;
        salary = s;
        department = d;
        cout << "parametrized constructor for employee " << emp_id << ":" << endl;
    }
    employee(const employee &e){
        emp_id = e.emp_id;
        name = e.name;
        salary = e.salary;
        department = e.department;
        cout << "copy constructor for employee " << emp_id << ":" << endl;
    }
    void display() const{
        cout << "\n employee id : " << emp_id;
        cout << "\n employee name : " << name;
        cout << "\n salary : " << salary;
        cout << "\n department : " << department << endl;
    }
    ~employee(){
        cout << "destructor for employee " << name << ":" << endl;
    }
};

int main(){
    employee emp1;
    emp1.display();
    employee emp2(101, "Rudra", 50000.0, "IT");
    employee emp3(102, "Aarav", 60000.0, "HR");
    employee emp4(103, "Vir", 40000.0, "Finance");
    emp2.display();
    emp3.display();
    emp4.display();

    return 0;
}