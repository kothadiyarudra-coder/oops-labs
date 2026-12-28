#include <iostream>
using namespace std;
class Person
{
public:
    virtual void display()
    {cout << "display function of person class" << endl;}
};
class Student : public Person
{
public:
    void display() override
    {cout << "display function of Student class" << endl;}
};
int main()
{
    Person *ptr;
    Student s;
    ptr = &s;
    ptr->display();
    return 0;
}