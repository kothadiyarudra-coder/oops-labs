#include <iostream>
using namespace std;

void armstrong_no_arg_no_return()
{
    int number, temp, digit, sum = 0, digits = 0;
    cout << "Enter a number: ";
    cin >> number;
    temp = number;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }
    temp = number;
    while (temp != 0)
    {
        digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++)
        {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }
    if (sum == number)
        cout << "Armstrong number";
    else
        cout << "Not an Armstrong number";
}

int armstrong_no_arg_return()
{
    int number, temp, digit, sum = 0, digits = 0;
    cout << "Enter a number: ";
    cin >> number;
    temp = number;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }
    temp = number;
    while (temp != 0)
    {
        digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++)
        {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }
    return sum == number;
}

void armstrong_arg_no_return(int number)
{
    int temp = number, digit, sum = 0, digits = 0;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }
    temp = number;
    while (temp != 0)
    {
        digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++)
        {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }
    if (sum == number)
        cout << "Armstrong number";
    else
        cout << "Not an Armstrong number";
}

int armstrong_arg_return(int number)
{
    int temp = number, digit, sum = 0, digits = 0;
    while (temp != 0)
    {
        digits++;
        temp /= 10;
    }
    temp = number;
    while (temp != 0)
    {
        digit = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++)
        {
            power *= digit;
        }
        sum += power;
        temp /= 10;
    }
    return sum == number;
}

int main()
{
    int choice, number;
    cout << "1. No argument and no return value" << endl;
    cout << "2. No argument and return value" << endl;
    cout << "3. Argument and no return value" << endl;
    cout << "4. Argument and return value" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            armstrong_no_arg_no_return();
            break;

        case 2:
            if (armstrong_no_arg_return())
                cout << "Armstrong number";
            else
                cout << "Not an Armstrong number";
            break;

        case 3:
            cout << "Enter a number: ";
            cin >> number;
            armstrong_arg_no_return(number);
            break;

        case 4:
            cout << "Enter a number: ";
            cin >> number;

            if (armstrong_arg_return(number))
                cout << "Armstrong number";
            else
                cout << "Not an Armstrong number";
            break;

        default:
            cout << "Invalid choice";
    }
    return 0;
}