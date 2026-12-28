#include <iostream>
using namespace std;

class employee
{
private:
    int employee_id;
    string name;
    double basic_salary;
    double gross_salary;

public:
    void accept(){
        cout << "enter employee id: ";
        cin >> employee_id;
        cout << "enter employee name: ";
        cin >> ws;
        getline(cin, name);
        cout << "enter basic salary: ";
        cin >> basic_salary;
    }    
    void calc_gross_salary(){
        double hra = 0.20 * basic_salary;
        double da = 0.10 * basic_salary;

        gross_salary = basic_salary + hra + da;
    }

void display() const{
    cout << "\n employee id : " << employee_id;
    cout << "\n employee name : " << name;
    cout << "\n basic salary : " << basic_salary;
    cout << "\n gross salary : " << gross_salary << endl;  
    }
    double get_gross_salary() const{
        return gross_salary;
    }
};
int main()
{
    
    int size;
    cout << "enter number of employees" << endl;
    cin >> size;
    employee* emp = new employee[size];
    for(int i = 0; i < size; i++){
        cout << "enter detail of employee " << i+1 << endl;
        emp[i].accept();
        emp[i].calc_gross_salary();
    }
    for(int i = 0; i < size; i++){
        emp[i].display();
    }
    int max_index = 0;
    
    for(int i = 1; i < size; i++){
        if(emp[i].get_gross_salary() > emp[max_index].get_gross_salary()){
            max_index = i;
        }
    }
    cout << "employee with highest gross salary";
    emp[max_index].display();
    delete[] emp;
    return 0;
}