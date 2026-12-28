#include<iostream>
using namespace std;

class Distance{
    private:
        int feet;
        int inches;
    public:
        Distance(int f = 0.0, int in = 0.0){
            feet = f;
            inches = in;
        }
        friend Distance operator +(const Distance& d1, const Distance& d2);

        void display() const{
            cout << "feet : " << feet << endl;
            cout << "inches : " << inches << endl;
        }
};

Distance operator+(const Distance& d1, const Distance& d2){
    int f = d1.feet + d2.feet;
    int in = d1.inches + d2.inches;
    if(in >= 12.0){
        f += in/12;
        in = in%12;
    }
    return Distance(f, in);
};

int main(){
    Distance d1(5, 9), d2(3, 7);
    cout << "d1 : \n";
    d1.display();
    cout << "d2 : \n";
    d2.display();
    Distance sum = d1 + d2;
    cout << "sum : \n";
    sum.display();
}