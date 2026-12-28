#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int account_number;
    string account_holder;
    double balance;

public:
    BankAccount(int acc_no, string holder, double bal) {
        account_number = acc_no;
        account_holder = holder;
        balance = bal;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: " << amount << endl;
            cout << "New Balance: " << balance << endl;
        } else {
            cout << "Deposit amount must be positive!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount <= 0) {
            cout << "Withdrawal amount must be positive!" << endl;
        } else if (amount > balance) {
            cout << "Insufficient balance! Withdrawal failed." << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
            cout << "Remaining Balance: " << balance << endl;
        }
    }

    void display_account() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Number: " << account_number << endl;
        cout << "Account Holder: " << account_holder << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account1(12345, "Rudra", 5000.0);

    account1.display_account();

    account1.deposit(2000);
    account1.withdraw(8000); 
    account1.withdraw(1500);  
    account1.display_account();

    return 0;
}
