#include<iostream>
#include<string>
using namespace std;

class bank_account{
    private:
    int acc_no;
    string acc_holder;
    double balance;

    public:
    bank_account(int acc_number, string holder, double bal){
        acc_no = acc_number;
        acc_holder = holder;
        balance = bal;
    }
    void deposit(double amount){
        if(amount > 0){
            balance += amount;
            cout << "deposited: " << amount << endl;
        }
        else{
            cout << "deposit amount must be positive!" << endl;
        }
    }
    void withdraw(double amount){
        if(amount <= 0){
            cout << "withdrawal amount must be positive!" << endl;
        }
        else if(amount > balance){
            cout << "insufficient balance! withdrawal failed." << endl;
        }
        else{
            balance -= amount;
            cout << "withdrawn: " << amount << endl;
        }
    }
    void display_account() const{
        cout << "account number : " << acc_no << endl;
        cout << "account holder : " << acc_holder << endl;
        cout << "balance : " << balance << endl;
    }
};

int main(){
    bank_account acc1(2041, "vir", 50000.0);
    bank_account acc2(2060, "raj", 60000.0);
    bank_account acc3(2048, "shyam", 40000.0);

    acc1.display_account();
    cout << endl;
    acc1.deposit(2000);
    acc1.withdraw(1000);
    acc1.display_account();

    
    const bank_account acc4(2050, "Aarav", 80000.0);
    acc4.display_account();
    //error of const object is that which func are const only they work on it
    //acc4.deposit(10000);
    //acc4.withdraw(5000);
    return 0;
}