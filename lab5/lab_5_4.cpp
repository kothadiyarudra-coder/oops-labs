#include <iostream>
using namespace std;

class B;
class A
{
private:
    int num_a;
public:
    A(){ num_a = 10;}
    friend void add(A a, B b);
};

class B
{
private:
    int num_b = 10;
public:
 B(){ num_b = 30;}
friend void add(A a, B b);
};

void add(A a, B b){
    cout << "sum of two numbers " << a.num_a + b.num_b<< endl;
};
int main()
{
    A a;
    B b;
    add(a,b);    
    return 0;
}