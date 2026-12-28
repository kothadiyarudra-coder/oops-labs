#include <iostream>
using namespace std;

class employee
{
public:
    int employee_id;
    string name;
    double salary;

    void accept(){
        cout << "enter employee id: ";
        cin >> employee_id;
        cout << "enter employee name: ";
        cin >> ws;
        getline(cin, name);
        cout << "enter salary: ";
        cin >> salary;
    }    
};
int main()
{
    employee s;
    employee* ap = &s;
    double employee :: *sptr = &employee :: salary;
        cout << "enter detail of employee " << endl;
        ap->accept();
        cout << "\n employee id : " << ap->employee_id;
        cout << "\n employee name : " << ap->name;
        cout << "\n salary : " << ap->*sptr; 
    cout << "modifying data."<< endl;
    cout << "enter employee's new salary: ";
    cin >> ap->*sptr;
    cout << "\n employee id : " << ap->employee_id;
    cout << "\n employee name : " << ap->name;
    cout << "\n updated salary : " << ap->*sptr; 
    return 0;
}