#include <iostream>
using namespace std;

class Time {
    int hours;
    int minutes;
    int seconds;

public:
    Time(int h, int m, int s) {
        
        if(s >= 60) {
            m += s / 60;
            s = s % 60;
        }
        if(m >= 60) {
            h += m / 60;
            m = m % 60;
        }
        seconds = s;
        hours = h;
        minutes = m;
    }

    void display() {
        cout << hours << ":" << minutes << ":" << seconds << endl;
    }
};

int main() {
    int h, m, s;

    cout << "Enter hours: ";
    cin >> h;

    cout << "Enter minutes: ";
    cin >> m;

    cout << "Enter seconds: ";
    cin >> s;

    Time t(h, m, s);

    cout << "Time: ";
    t.display();

    return 0;
}