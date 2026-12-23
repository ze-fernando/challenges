#include <iostream>
using namespace std;

class Account{
    private:
        double balance;

    
    public:
        Account()
            : balance(0) {}
    
        double deposit(double amount){
            this->balance += amount;
            return this->balance;
        }
        double withdraw(double amount){
            if(amount > this->balance){
                return -1.0;
            }
            this->balance -= amount;
            return this->balance;
        }
        double getbalance(){
            return this->balance;
        }
};

int main(){
    Account account;

    account.deposit(200);
    cout << "Amount: " << account.getbalance() << endl;
    account.deposit(20);
    cout << "Amount: " << account.getbalance() << endl;
    account.withdraw(100);
    cout << "Amount: " << account.getbalance() << endl;
    
    account.withdraw(2000);
    cout << "Amount: " << account.getbalance() << endl;
    return 0;
}

