#include<iostream>
#include<string>
using namespace std;

class bank_account{
    protected:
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

class saving_account : public bank_account {
    private:
    double intrest_rate;
    public:
    saving_account(double int_rate,int acc_no, string acc_holder, double balance) : bank_account(acc_no,acc_holder,balance){
        intrest_rate = int_rate;
    }
    void add_intrest(){
        balance += (balance*intrest_rate)/100;
    }
    void display_account() const{
        cout << "account number : " << acc_no << endl;
        cout << "account holder : " << acc_holder << endl;
        cout << "balance : " << balance << endl;
        cout << "intrest rate:" << endl;
    }
};

int main(){
    saving_account acc1(5,2041, "vir", 50000.0);
    saving_account acc2(6,2060, "raj", 60000.0);
    saving_account acc3(7,2048, "shyam", 40000.0);
    acc1.display_account();
    cout << endl;
    acc1.deposit(2000);
    acc1.withdraw(1000);
    acc1.display_account();
    acc2.display_account();
    acc2.add_intrest();
    acc2.display_account();
    return 0;
}