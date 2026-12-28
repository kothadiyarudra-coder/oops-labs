#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int roll_no;
    float percentage;
    void input(){
        cout << "enter a name: ";
        cin >> name;
        cout << "enter a roll number: ";
        cin >> roll_no;
        cout << "enter a percentage: ";
        cin >> percentage;
        if(percentage < 0 || percentage > 100){
            cout << "invalid percentage" << endl;
        }
    }
}s1,s2;

int main(){
    s1.input();
    s2.input();
    cout << "first student name is: " << s1.name << endl;
    cout << "first student roll number is: " << s1.roll_no << endl;
    cout << "first student percentage is: " << s1.percentage << endl;
    cout << "second student name is: " << s2.name << endl;
    cout << "second student roll number is: " << s2.roll_no << endl;
    cout << "second student percentage is: " << s2.percentage << endl;
    return 0;
}