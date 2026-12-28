#include<iostream>
#include<string>
using namespace std;

class bank_account{
    private:
    int acc_no;
    string acc_holder;
    double balance;

    static int total_accounts;
    public:
    bank_account(int acc_number, string holder, double bal){
        acc_no = acc_number;
        acc_holder = holder;
        balance = bal;
        total_accounts++;
    }

    void display_account(){
        cout << "account number : " << acc_no << endl;
        cout << "account holder : " << acc_holder << endl;
        cout << "balance : " << balance << endl;
    }

    static void get_total_accounts(){
        cout << "total accounts: " << total_accounts << endl;
    }
};

int bank_account :: total_accounts = 0;

int main(){
    bank_account acc1(2041, "vir", 50000.0);
    bank_account acc2(2060, "raj", 60000.0);
    bank_account acc3(2048, "shyam", 40000.0);

    acc1.display_account();
    cout << endl;
    acc2.display_account();
    cout << endl;
    acc3.display_account();
    cout << endl;

    bank_account :: get_total_accounts();
    return 0;
}