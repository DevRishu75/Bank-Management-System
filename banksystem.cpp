#include <banksystem.h>

void BankSystem::createSavingAccount(){
    string name;
    int accNo;
    double bal;
    float rate;
    cout<<"Enter name";
    cin>>name;
    cout<<"Enter accNo";
    cin>>accNo;
    cout<<"Enter Initial balance";
    cin>>bal;
    cout<<"Enter Rate";
    cin>>rate;
    accounts[accNo] = new SavingAccount(name,accNo,bal,rate);
    cout<<"\nSaving account Created";
}
void BankSystem::createCurrentAccount(){
    string name;
    int accNo;
    double bal;
    double limit;
    
    cout<<"Enter name: ";
    cin>>name;

    cout<<"Enter account number: ";
    cin>>accNo;

    cout<<"Enter balance: ";
    cin>>bal;

    cout<<"Enter overdraft limit: ";
    cin>>limit;
    accounts[accNo] = new CurrentAccount(name,accNo,bal,limit);

    cout<<"\nCurrent account Creted";
}
void BankSystem::deposit(){
    int accNo;
    double amount;
    cout<<"Enter account number";
    cin>>accNo;
    if(accounts.find(accNo)!=accounts.end()){
        cout<<"Enter amount";
        cin>>amount;
        accounts[accNo]->deposit(amount);
    }
    else{
        cout<<"\nAccount not fount";
    }
}
void BankSystem::withdraw(){
    int accNo;
    double amount;
    cout<<"Enter account number";
    cin>>accNo;
    if(accounts.find(accNo)!=accounts.end()){
        cout<<"Enter amount";
        accounts[accNo]->Withdraw(amount);
    }
    else cout<<"\nAccount not found";
}
void BankSystem::showAccount(){
    int accNo;
    cout<<"Enter account Number";
    cin>>accNo;
    if(accounts.find(accNo)!=accounts.end()){
        accounts[accNo]->displayDetails();
        accounts[accNo]->showTransactions();
    }
    else {
        cout<<"\nAccount not found";
    }
}
void BankSystem::showAllAccounts(){
    for(auto&p:accounts){
        p.second->displayDetails();
    }    
}
