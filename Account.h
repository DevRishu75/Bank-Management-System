#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <iostream>
#include <vector>
using namespace std;

class Account{
protected:
    string accountHolderName;
    int accountNumber;
    double balance;
    vector<string> transactions;

public:

    Account(string name,int accNo,double bal){
        accountHolderName = name;
        accountNumber = accNo;
        balance = bal;
    }

    virtual void deposit(double amount){

        if(amount>0){
            balance += amount;

            transactions.push_back("Deposited Rs " + to_string(amount));

            cout<<"Deposited Rs "<<amount<<endl;
        }
    }

    virtual void Withdraw(double amount){

        if(amount>balance){
            cout<<"Insufficient funds"<<endl;
        }
        else{

            balance -= amount;

            transactions.push_back("Withdraw Rs " + to_string(amount));

            cout<<"Withdrawn Rs "<<amount<<endl;
        }
    }

    void displayDetails(){

        cout<<"\nName : "<<accountHolderName<<endl;
        cout<<"Account Number : "<<accountNumber<<endl;
        cout<<"Balance : "<<balance<<endl;
    }

    void showTransactions(){

        cout<<"\nTransaction History\n";

        for(string t : transactions)
            cout<<t<<endl;
    }

    int getAccountNumber(){
        return accountNumber;
    }

    double getBalance(){
        return balance;
    }

    virtual ~Account(){}
};

#endif