#include <iostream>
using namespace std;

class Person {
protected:
    string name;
    int age;
public:
    void input_() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : public Person {
    string school_name;
    int roll_no;
public:
    void input() {
        input_();
        cout << "Enter school name: ";
        cin >> school_name;
        cout << "Enter roll no: ";
        cin >> roll_no;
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
    s.input();
    cout << "\nStudent Details:\n";
    s.display();
    return 0;
}
