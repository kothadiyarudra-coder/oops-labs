#include <iostream>
using namespace std;
class Student {
protected:
    string name;
    string school_name;
    int roll_no;
    int m1,m2,m3;
public:
    void input_() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter school name: ";
        cin >> school_name;
        cout << "Enter roll no: ";
        cin >> roll_no;
        cout << "Enter marks m1, m2, m3: ";
        cin >> m1 >> m2 >> m3;
    }
};
class Result : protected Student {
    int total_marks;
    float percentage;
public:
    void input() {
        input_();
    }
    int calculate_total_marks (){
        total_marks = m1+m2+m3;
        return total_marks;
    }
    float calculate_percentage(){
        percentage = total_marks/3;
        return percentage;
    }
    void display() {
        cout << "name: " << name << endl;
        cout << "roll no: " << roll_no << endl;
        cout << "school name: " << school_name << endl;
        cout << "total marks" << calculate_total_marks() << endl;
        cout << "percentage " << calculate_percentage() << endl;
    }
};

int main() {
    Result r;
    r.input();
    cout << "\nStudent Details:\n";
    r.display();
    return 0;
}
