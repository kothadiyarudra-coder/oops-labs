#include<iostream>
using namespace std;
class College{
    public:
    string name;
    int code;
    void input(){
        cout << "enter a name of college: ";
        getline(cin, name);
        cout << "enter a code of " << name << ": ";
        cin >> code;
    }
};
int main(){
    College obj;
    obj.input();
    cout << "the name is: " << obj.name << endl;
    cout << "the code is: " << obj.code << endl;
    return 0;
}