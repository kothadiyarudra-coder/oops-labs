#include<iostream>
using namespace std;

class ASCII
{
private:
    char character;

public:
    void input()
    {
        cout << "Enter a character: ";
        cin >> character;
    }

    int getASCII()
    {
        return (int)character;
    }

    void display()
    {
        cout << "Character = " << character << endl;
        cout << "ASCII value = " << getASCII() << endl;
    }
};
int main(){
    ASCII obj;
    obj.input();
    obj.display();
    return 0;
}