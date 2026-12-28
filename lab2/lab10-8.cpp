#include<iostream>
using namespace std;
class pattern
{
private:
    string number;

public:
    void input()
    {
        cout << "Enter an integer: ";
        cin >> number;
    }

    void display()
    {
        for (int i = 0; i < number.length(); i++)
        {
            for (int j = i; j < number.length(); j++)
            {
                cout << number[j] << " ";
            }

            cout << endl;
        }
    }
};
int main(){
    pattern obj;
    obj.input();
    obj.display();
    return 0;
}