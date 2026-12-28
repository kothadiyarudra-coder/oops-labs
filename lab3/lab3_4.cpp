#include<iostream>
using namespace std;
class student{
    public:
    string fname;
    string lname;
    int roll_no;
    float percentage;
    void input(){
        cout << "enter a name(first_name last_name): ";
        cin >> fname >> lname;
        cout << "enter a roll number: ";
        cin >> roll_no;
        cout << "enter a percentage: ";
        cin >> percentage;
        if(percentage < 0 || percentage > 100){
            cout << "invalid percentage" << endl;
        }
    }
};

int main(){
    student obj;
    obj.input();
    cout << "the first name is: " << obj.fname << endl;
    cout << "the last name is: " << obj.lname << endl;
    cout << "the roll number is: " << obj.roll_no << endl;
    cout << "the percentage is: " << obj.percentage << endl;
    return 0;
}