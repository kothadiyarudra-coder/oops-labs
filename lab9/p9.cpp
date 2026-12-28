#include <iostream>
using namespace std;

class Person
{
protected:
    string name;

public:
    Person()
    {name = "rahul";}
};

class Student : public Person
{
public:
    void display()
    {cout << "protected member = " << name << endl;}
};

int main()
{
    Student s;
    s.display();
    return 0;
}