#include<iostream>
using namespace std;

void fun(int i){
    cout << "non const int called with value: " << i << endl;
}
// For primitive types like int, const int and int are considered
// the same signature when passed by value.
// void fun(const int i){
//    cout << "const int called with value: " << i << endl;
// }
//  Overloading works with pointers/references, because char* 
// and const char* are distinct types:
void gun(char* a){
    cout << "non const char* called with string: " << a << endl;
}

void gun(const char* a){
    cout << "const char* called with string: " << a << endl;
}

int main(){
     int x = 10;
    const int y = 20;

    fun(x);  // non-const
    fun(y);  // const

    char str1[] = "Hello";
    const char* str2 = "World";

    gun(str1);  // non-const
    gun(str2);  // const
    return 0;
}