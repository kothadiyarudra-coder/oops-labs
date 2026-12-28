#include <iostream>
using namespace std;

class Time {
    int hours;
    int minutes;
    int seconds;

public:
    Time() {
        hours = 0;
        minutes = 0;
        seconds = 0;
    }

    Time(int h, int m, int s) {
        hours = h;
        minutes = m;
        seconds = s;
    }

    Time operator+(Time t) {
        Time temp;

        temp.seconds = seconds + t.seconds;
        temp.minutes = minutes + t.minutes;
        temp.hours = hours + t.hours;

        if (temp.seconds >= 60) {
            temp.minutes += temp.seconds / 60;
            temp.seconds = temp.seconds % 60;
        }

        if (temp.minutes >= 60) {
            temp.hours += temp.minutes / 60;
            temp.minutes = temp.minutes % 60;
        }

        return temp;
    }

    void display() {
        cout << hours << ":" << minutes << ":" << seconds << endl;
    }
};

int main() {
    int h1, m1, s1;
    int h2, m2, s2;

    cout << "Enter first time: ";
    cin >> h1 >> m1 >> s1;

    cout << "Enter second time: ";
    cin >> h2 >> m2 >> s2;

    Time t1(h1, m1, s1);
    Time t2(h2, m2, s2);

    Time t3 = t1 + t2;

    cout << "Total Time: ";
    t3.display();

    return 0;
}