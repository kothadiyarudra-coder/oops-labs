#include <iostream>
using namespace std;
class armstrong
{
private:
    int number;

public:
    void input()
    {
        cout << "enter a number";
        cin >> number;
    }
    int count_digits()
    {
        int temp = number;
        int count = 0;

        while (temp != 0)
        {
            count++;
            temp /= 10;
        }
        return count;
    }

    int calculate()
    {
        int temp = number;
        int sum = 0;
        int digits = count_digits();
        while (temp != 0)
        {
            int digit = temp % 10;
            int power = 1;

            for (int i = 1; i <= digits; i++)
            {
                power *= digit;
            }
            sum += power;
            temp /= 10;
        }
        return sum;
    }
    void display()
    {
        if (calculate() == number)
        {
            cout << number << "is armstrong" << endl;
        }
        else{
            cout << number << "is not an armstrong" << endl;
        }
    }
};

int main()
{
    armstrong obj;
    obj.input();
    obj.display();
    return 0;
}