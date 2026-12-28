#include<iostream>
using namespace std;

class junkfood{
public:
    virtual void display(){
        cout << "group of junk food." << endl;
    }
};

class vadapaw : public junkfood{
    void display (){
        cout <<"how tasty among junk foods." << endl;
    }
};

int main(){
    junkfood *ptr= new vadapaw();
    ptr->display();
    delete ptr;
    return 0;
}
