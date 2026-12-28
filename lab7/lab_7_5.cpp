#include<iostream>
using namespace std;

class Time{
    private:
        int hours;
        int minutes;
    public:
        Time(int h = 0, int m = 0){
            hours = h;
            minutes = m;
        }
        friend Time operator +(const Time& t1, const Time& t2);

        void display() const{
            cout << "hours : " << hours << endl;
            cout << "minutes : " << minutes << endl;
        }
};

Time operator+(const Time& t1, const Time& t2){
    int h = t1.hours + t2.hours;
    int m = t1.minutes + t2.minutes;
    if(m >= 60){
        h += m/60;
        m = m%60;
    }
    return Time(h, m);
};

int main(){
    Time t1(5, 30), t2(3, 45);
    cout << "t1 : \n";
    t1.display();
    cout << "t2 : \n";
    t2.display();
    Time sum = t1 + t2;
    cout << "sum : \n";
    sum.display();
    return 0;
};