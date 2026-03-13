#ifndef CURRENTACCOUNT_H
#define CURRENTACCOUNT_H
#include <Account.h>
class CurrentAccount:public Account{
    private:
    double overDraftLimit;
    public:
    CurrentAccount(string name,int accNo,double bal,double OD):Account(name,accNo,bal){
       overDraftLimit = OD;
    }
    void Withdraw(double amount){
        if(amount>(balance+overDraftLimit)){
            cout<<"\nOverdraft limit exceeds"<<endl;
        }else{
            balance -=amount;
            transactions.push_back("Withdrawn is successful of Rs. "+to_string(amount));
            cout<<"Withdrawn is succesful of Rs: "<<amount<<endl;
        }
    }
};
#endif