#include <iostream>
using namespace std;

class student
{
private:
    int roll_no;
    string name;
    float m;
    float m1, m2, m3;

    float calculate_percentage() {return (m1 + m2 + m3) / (0.03*m);}
public:
    void input()
    {
        cout << "Enter roll number: ";
        cin >> roll_no;
        cout << "Enter name: ";
        cin >> name;
        cout << "enter total marks of question paper.";
        cin >> m;
        cout << "Enter marks of 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }
    void display_result(){
        cout << "name of student " << name << endl;
        cout << "roll no " << roll_no << endl;
        cout << "total marks " << (m1 + m2 + m3) << endl;
        cout << "percentage of student " << calculate_percentage() << endl; 
    }
};
int main()
{
    student s;
    s.input();
    s.display_result();
    return 0;
}