#include<iostream>
using namespace std;

class Point{
    
    private:
    int x;
    int y;

    public:
    Point(int a, int b){
        x = a;
        y = b;
    }

    Point operator ++(){
        cout << "prefix increment operator called" << endl;
        cout << "x and y are : " << x << y << endl;
        ++x;
        ++y;
        cout << "after increament";
        return Point(x,y);
    }

    Point operator ++(int){
        cout << "postfix increment operator called" << endl;
        int c = x,d = y;
        x++;
        y++;
        return Point(c,d);
    }

    Point operator +(const Point& other){
        return Point(x + other.x, y + other.y);
    }

    void display() const{
        cout << "x : " << x << endl;
        cout << "y : " << y << endl;
    }
};

int main(){
    Point p1(2,4), p2(4,7);
    cout <<"at start\n";
    p1.display();
    Point pre = ++p1;
    pre.display();
    cout << "p1 after: \n";
    p1.display();

    Point post = p1++;
    post.display();
    cout << "p1 after: \n";
    p1.display();

    cout << "\nAddition (p1 + p2):" << endl;
    Point sum = p1 + p2;
    cout << "result: \n";
    sum.display();
    return 0;
}