#include<iostream>
using namespace std;
class Rectangle 
{
public:
    int width;
    int height;
    int calculateArea() 
	{
        return width * height;
    }
    void setDimensions(int w, int h) 
	{
        width = w;
        height = h;
    }
};
int main() {
    Rectangle rect1, rect2;
    rect1.setDimensions(5, 10);
    rect2.setDimensions(3, 7);
    int area1 = rect1.calculateArea(); // Output: 50
    int area2 = rect2.calculateArea(); // Output: 21
    cout<< "Area of Rectangle 1 is : \n" << area1 << endl;
    cout<< "Area of Rectangle 2 is : \n" << area2 << endl;
    return 0;
}


