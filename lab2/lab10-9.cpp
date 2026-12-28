#include <iostream>
using namespace std;

class Pattern
{
private:
    int number;

public:
    void input()
    {
        cout << "Enter the number: ";
        cin >> number;
    }

    void display()
    {
        for (int i = number; i >= 1; i--)
        {
            for (int j = i; j >= 1; j--)
            {
                cout << j << " ";
            }

            cout << endl;
        }
    }
};
int main() {
    Pattern obj;
    obj.input();
    obj.display();
    return 0;
}