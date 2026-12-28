#include <iostream>
using namespace std;

class student
{
private:
    int roll_no;
    string name;
    float marks;
public:
//default constructor
    student(){
        roll_no = 1;
        name = "unknown";
        marks = 0.0;
        cout << "default constructor" << endl;
    }
//parametrized constructor
    student(int r, string n, float m){
        roll_no = r;
        name = n;
        marks = m;
        cout << "parametrized constructor" << endl;
    }

    void display() const {
        cout << "Roll No: " << roll_no << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
    ~student() {
        cout << "destructor student: " << name << endl;
    }
};
int main()
{
    student s1;
    s1.display();
    student s2(101, "Rudra", 85.5);
    student s3(102, "Aarav", 90.0);
    student s4(103, "Vir", 78.0);
    s2.display();
    s3.display();
    s4.display();

    return 0;
}