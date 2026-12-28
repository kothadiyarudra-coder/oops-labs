#include <iostream>
using namespace std;

class ATM
{
private:
    long account_number;
    long balance;
    int pin;
    bool verify_pin(long pinn){
        if(pinn == pin){
            cout << "verified." << endl;
            return true;
        }
        return false;
    }
    void update_balance(long amount){
        balance -= amount;
    }
public:
    ATM(long account_no, long bal, int p){
        account_number = account_no;
        balance = bal;
        pin = p;
    }
    void withdraw(long amount, int entered_pin){
        if(verify_pin(entered_pin)){
            if(amount <= balance){
                update_balance(amount);
                cout << "Withdrawal successful." << endl;
                cout << "Withdrawn amount: " << amount << endl;
            } 
            else {
                cout << "insufficient balance." << endl;
            }
        }
        else {
            cout << "invalid pin." << endl;
        }
    }
    void display_balance() {
        cout << "account number: " << account_number << endl;
        cout << "current balance: " << balance << endl;
    }
};
int main()
{
    ATM atm(12345, 10000, 1234);

    atm.display_balance();

    int entered_pin;
    double amount;

    cout << "\nenter pin: ";
    cin >> entered_pin;

    cout << "enter amount to withdraw: ";
    cin >> amount;

    atm.withdraw(amount, entered_pin);

    cout << "\nafter withdrawal:" << endl;
    atm.display_balance();

    return 0;
}