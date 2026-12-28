#include <iostream>
using namespace std;

class student
{
public:
    int roll_no;
    string name;
    float marks;

    void input()
    {
        cout << "Enter roll number: ";
        cin >> roll_no;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter marks of subject: ";
        cin >> marks;
    }
};
int main()
{
    student s;
    student* ap = &s;
    ap->input();
    float student :: *mptr = &student :: marks;
    cout << "name of student " << ap->name << endl;
    cout << "roll no " << ap->roll_no << endl;
    cout << "marks of student " << ap->*mptr<< endl; 
    return 0;
}