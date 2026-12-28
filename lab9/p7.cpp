#include <iostream>
using namespace std;
class Person {
public:
    string name;
    int age;
    Person() {
        name = "rahim";
        age = 8;
        cout << "base class constructor executed" << endl;
    }
};
class Student : public Person {
    public:
    string school_name;
    int roll_no;
    Student(){
        school_name = "kaushal_vidhyabhavan";
        roll_no = 43;
        cout << "derived class constructor executed" << endl;
    }
    void display() {
        cout << "name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "roll no: " << roll_no << endl;
        cout << "school name: " << school_name << endl;
    }
};

int main() {
    Student s;
    cout << "\nStudent Details:\n";
    s.display();
    return 0;
}