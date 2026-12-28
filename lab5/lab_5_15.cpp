#include <iostream>
#include <string>
using namespace std;

class student {
private:
    int roll_no;
    string name;
    int age;

public:
    student(int r, string n, int a) {
        roll_no = r;
        name = n;
        age = a;
    }

    int get_age() {
        return age;
    }

    string get_name() {
        return name;
    }
};

void average_age(student s1, student s2) {
    double avg = (s1.get_age() + s2.get_age()) / 2.0;
    cout << "average age of " << s1.get_name() << " and " << s2.get_name()
         << " is: " << avg << endl;
}

int main() {
    student st1(1, "Rudra", 20);
    student st2(2, "Aarav", 22);
    average_age(st1, st2);
    return 0;
}
