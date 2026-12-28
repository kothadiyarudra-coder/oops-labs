#include <iostream>
using namespace std;

class prime
{
private:
    int n;

public:
    void input()
    {
        cout << "Enter a positive integer: ";
        cin >> n;
    }
    bool is_prime(int n)
    {
        if (n < 2)
            return false;
        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
                return false;
        }
        return true;
    }
    int calculation()
    {
        int count = 0;
        for (int i = 100; i <= 200; i++)
        {
            if (is_prime(i))
            {
                cout << i << " ";
                count++;
            }
        }
        return count;
    }
    void display()
    {
        if (is_prime(n))
            cout << n << " is a prime number." << endl;
        else
            cout << n << " is not a prime number." << endl;

        cout << "prime numbers between 100 and 200 are:" << endl;

        cout << "\ntotal count = " << calculation() << endl;
    }
};
int main()
{
    prime obj;
    obj.input();
    obj.display();
    return 0;
}
