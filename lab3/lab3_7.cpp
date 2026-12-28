#include<iostream>
using namespace std;
#define PI 3.14
class area{
    private:
    double radius;
    public:
    void input(){
        cout << "enter radius: " << endl;
        cin >> radius;
    }
    double calculate(){
        return (double)PI * radius * radius;
    }
};
int main(){
    area a;
    a.input();
    double res = a.calculate();
    cout << "area of the circle is =" << res << endl;
    return 0;
}