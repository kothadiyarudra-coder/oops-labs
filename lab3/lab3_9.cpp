#include<iostream>
using namespace std;
class bank_account{
    private:
    long long account_number;
    string account_holder_name;
    double balance;
    public:
    bank_account(long long acc_num, string acc_holder_name, double initial_balance){
        account_number = acc_num;
        account_holder_name = acc_holder_name;
        balance = initial_balance;
    }
    void display_account(){
        cout << "Account Number: " << account_number << endl;
        cout << "Account Holder Name: " << account_holder_name << endl;
        cout << "Balance: " << balance << endl;
    }
};
int main(){
    bank_account account1(12345, "Rudra", 5000.0);
    account1.display_account();
    return 0;
}