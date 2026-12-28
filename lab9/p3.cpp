#include <iostream>
using namespace std;

class Student {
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

class Sports {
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
        input();
     input_();
    }
    void display() {
        cout << "name: " << name << endl;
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
