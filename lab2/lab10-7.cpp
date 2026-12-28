#include <iostream>
#include <string>
using namespace std;
class bill
{
private:
    string nam;
    float n;
    int k;
    float res;

public:
    void input()
    {
        cout << "enter your name" << endl;
        cin >> nam;
        cout << "enter unit" << endl;
        cin >> n;
        k = n;
    }
    float calculation(){
    res = 0;
    if (n > 300)
    {
        res += (n - 300) * 0.9;
        n -= 300;
    }
    if (n > 100)
    {
        res += (n - 100) * 0.8;
        n -= 200;
    }
    else
    {
        res += n * 0.6;
    }
    res += 50;
    if (res > 300)
    {
        res = res * 1.15;
    }
    return res;
    }
    void display(){
        cout << nam << endl;
    cout << k << endl;
    cout << calculation() << endl;
    }
};
int main()
{
    bill obj;
    obj.input();
    obj.display();   
    return 0;
}