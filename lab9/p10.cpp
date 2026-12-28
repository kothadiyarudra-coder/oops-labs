#include <iostream>
using namespace std;

class Person{
    public:
    string gender;
    int age;
    void input_person() {
        cout << "Enter gender: ";
        cin >> gender;
        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : virtual public Person{
public:
    string name;
    int roll_no;
    void input_() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll no: ";
        cin >> roll_no;
    }
};

class Sports : virtual public Person{
public:
    string game_name;
    int id;
    void input() {
        cout << "Enter game name: ";
        cin >> game_name;
        cout << "Enter id: ";
        cin >> id;
    }
};

class Result : public Student,public Sports {
public:
    void input_result(){
        input_person();
        input();
     input_();
    }
    void display() {
        cout << "name: " << name << endl;
        cout << "gender: " << gender << endl;
        cout << "age: " << age << endl;
        cout << "sports name: " << game_name << endl;
        cout << "roll no: " << roll_no << endl;
        cout << "sports id: " << id << endl;
    }
};

int main() {
    Result r;
    r.input_result();
    cout << "\nresult Details:\n";
    r.display();
    return 0;
}
