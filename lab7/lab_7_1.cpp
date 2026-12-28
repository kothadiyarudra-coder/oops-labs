#include<iostream>
using namespace std;

class Number{
    
    private:
    int num;

    public:
    Number(int n){
        num = n;
    }
    int operator ++(){
        cout << "prefix increment operator called" << endl;
        cout << "num : " << num << endl;
        ++num;
        cout << "after increament";
        return num;
    }

    int operator ++(int){
        cout << "postfix increment operator called" << endl;
        int c = num;
        num++;
        return c;
    }

    void display() const{
        cout << "number : " << num << endl;
    }
};

int main(){
    Number n1(10);
    Number pre = ++n1;
    pre.display();
    n1.display();
    Number post = n1++;
    post.display();
    n1.display();
    return 0;
}