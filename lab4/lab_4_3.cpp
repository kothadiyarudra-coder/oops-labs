#include <iostream>
#include<iomanip>
using namespace std;
class Time
{
private:
    int total_seconds;

public:
    void input()
    {
        cout << "enter seconds";
        cin >> total_seconds;
    }
    int display_time()
    {
        int hour = total_seconds/3600;
        int minute = (total_seconds%3600)/60;
        int second = total_seconds%60;
        
        cout << setw(2) << setfill('0') << hour << ":"
             << setw(2) << setfill('0') << minute << ":"
             << setw(2) << setfill('0') << second << endl;
        cout << setprecision(2) << fixed << (total_seconds / 3600.0) << " hours" << endl;
        
        
        int count = 0;
        return count;
    }
};
int main()
{
    Time obj;
    obj.input();
    obj.display_time();
    return 0;
}