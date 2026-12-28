#include <iostream>
using namespace std;
int main() 
{
    int num;
    string str="Hello World";
    char str1[] = "DoCSE, SVNIT, Surat";
    string str2;
    float per;
	cout << "Enter the string" << endl;
	cin>>str2;
	//getline(cin, str2);
    cout << "Enter an integer: " <<endl;
    cin >> num;
	cout <<"Enter fractional value:" << endl;
	cin >> per;  
    cout << "The number is: " << num <<endl;
    cout << str <<endl;
    cout << str1 <<endl;
    cout << "You have entered a string : " <<str2 <<endl;
    cout << "The fractional number is:" << per <<endl;
    return 0;
}


