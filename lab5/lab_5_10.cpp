#include<iostream>
using namespace std;

class student{
private:
    int roll_no;
    string name;
    float percentage;
public:
    student(int r, string n, float per){
        roll_no = r;
        name = n;
        percentage = per;
    }
    void compare(student other){
        if(percentage > other.percentage){
            cout << name << "has higher marks (" << percentage << "%) than "
                 << other.name << " (" << other.percentage << "%) ." << endl;
        }else if (percentage < other.percentage) {
            cout << other.name << " has higher marks (" << other.percentage << "%) than "
                 << name << " (" << percentage << "%)." << endl;
        } else {
            cout << "Both " << name << " and " << other.name 
                 << " have equal marks (" << percentage << "%)." << endl;
        }
    }
};
int main() {
    student s1(1, "Rudra", 85.5);
    student s2(2, "Aarav", 90.0);

    s1.compare(s2);
    return 0;
}