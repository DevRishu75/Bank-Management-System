#ifndef SAVINGACCOUNT_H
#define SAVINGACCOUNT_H
#include<iostream>
#include<algorithm>
#include<vector>
#include <Account.h>

class SavingAccount :public Account{
    private:
    float InterestRate;
    public :
    SavingAccount(string name,int accNo,double bal,float Rate):Account(name,accNo,bal){
        InterestRate = Rate;
    }
    void addInterest(){
        double interest = balance*(InterestRate/100);
         balance +=interest;
         transactions.push_back("interest added Rs"+to_string(interest));
         cout<<"InterestRs"<<interest<<"added successfully";
    }

};
#endif