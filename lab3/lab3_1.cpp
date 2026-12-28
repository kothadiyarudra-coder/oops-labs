#include<iostream>
using namespace std;
class Number{
    public:
    int num;
    void input(){
        cout << "enter a number: ";
        cin >> num;
    }
};
int main(){
    Number obj;
    obj.input();
    cout << "the number is: " << obj.num << endl;
    return 0;
}