#include <iostream>
#include <string>

using namespace std;

/*
    Exercise: Bank Account Management System

    You need to implement a simple bank account management system using encapsulation. 
    The system should have the following features:

    1. Each account should have a unique account number, holder name, and balance.
    2. The balance should not be directly accessible from outside the class.
    3. The account holder should be able to deposit and withdraw funds.
    4. The account holder should be able to check their account balance.
    
    Your task is to create a C++ class called BankAccount that encapsulates the above features. 
    Here's a code template to get you started:
*/

class BankAccount {
    private:
        // Private member variables
        int accountNumber;
        string holderName;
        double balance;

    public:
        // Constructor
        BankAccount(int accountNumber, const string &holderName, double initialBalance) {
            this->accountNumber=accountNumber;
            this->holderName=holderName;
            balance=initialBalance;
        }

        void deposite(double amount){
            if(amount>0){
                balance +=amount;
            }else{
                cout<<"Mumkun olmadi"<<endl;
            }
        }

        void withdraw(double amount){
            if(amount>0 && amount<=balance ){
                balance -=amount;
            }else{
                cout<<"Məbləğ yanlişdir və ya balansinizda kifayət qədər məbləğ yoxdur"<<endl;
            }
        }

        double getBalance() const{
            return balance;
        }
};



int main() {
    BankAccount account(2007,"Aynur",2551.50);


    
    cout<<" Cari balans : "<<account.getBalance()<<endl;

    account.deposite(1200);
    cout<<"Balans : "<<account.getBalance()<<endl<<endl;

    cout<<"Cari balans : "<<account.getBalance()<<endl;


    account.withdraw(551.50);
    cout<<"Balans : "<<account.getBalance()<<endl;
    return 0;
}

