#include <iostream>
#include <vector>
#include <string>
using namespace std;

class BankAccount{
    private:
        string accountNumber;
        double balance;

    public:
        BankAccount(string accNum, double initialBalance){
            accountNumber = accNum;
            balance = initialBalance;
        }

        //getter
        double getBalance() const{
            cout << "Current balance : " << balance << endl;
            cout << "|--------------------------|" << endl;
            return balance;
        }

        //method to deposit money
        void deposit(double amount){
            if(amount > 0){
                balance += amount;
                cout << "Deposited: " << amount << endl;
                cout << "Current balance : " << balance << endl;
            }else{
                cout << "Invalid deposit amount";
            }
            cout << "|--------------------------|" << endl;
        }
            

        void withdraw(double amount) {
            if(amount > 0 && amount <= balance){
                balance -= amount;
                cout << "Money withdrawn : " << amount << endl;
                cout << "Current balance : " << balance << endl;
            }else{
                cout << "Invalid withdrawn amount" << endl;
            }
        }
};

int main() {

    BankAccount myAcc("567935", 500);

    myAcc.getBalance();

    myAcc.deposit(200);
    myAcc.withdraw(100);

    return 0;
}