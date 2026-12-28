#include<iostream>
using namespace std;
class fibonaci
{
private:
    int limit;

public:
    void input()
    {
        cout << "enter the limit";
        cin >> limit;
    }

    void display()
    {
        int first = 0;
        int second = 1;
        cout << "fibonaci series: ";
        while(first <= limit){
            cout << first << " ";
            int next = first + second;
            first = second;
            second = next;
        }
        cout << endl;
    }
};
int main(){
    fibonaci obj;
    obj.input();
    obj.display();
    return 0;
}