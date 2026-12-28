#include <iostream>
using namespace std;

class Student {
    string name;
    int marks[5];

public:
    void input() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter marks of 5 subjects:\n";
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }
    }

    int total_marks() {
        int total = 0;

        for (int i = 0; i < 5; i++) {
            total += marks[i];
        }

        return total;
    }

    float percentage() {
        return total_marks() / 5.0;
    }

    char grade() {
        float p = percentage();

        if (p >= 90)
            return 'A';
        else if (p >= 80)
            return 'B';
        else if (p >= 70)
            return 'C';
        else if (p >= 60)
            return 'D';
        else
            return 'F';
    }

    void display() {
        cout << "Total Marks: " << total_marks() << endl;
        cout << "Percentage: " << percentage() << "%" << endl;
        cout << "Grade: " << grade() << endl;
    }
};

int main() {
    Student s;

    s.input();
    s.display();

    return 0;
}