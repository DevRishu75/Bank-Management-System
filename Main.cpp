#include "BankSystem.h"

int main(){

    BankSystem bank;

    int choice;

    while(true){

        cout<<"\n===== BANK MANAGEMENT SYSTEM =====\n";
        cout<<"1 Create Savings Account\n";
        cout<<"2 Create Current Account\n";
        cout<<"3 Deposit\n";
        cout<<"4 Withdraw\n";
        cout<<"5 Show Account Details\n";
        cout<<"6 Show All Accounts\n";
        cout<<"7 Exit\n";

        cin>>choice;

        switch(choice){

            case 1:
                bank.createSavingAccount();
                break;

            case 2:
                bank.createCurrentAccount();
                break;

            case 3:
                bank.deposit();
                break;

            case 4:
                bank.withdraw();
                break;

            case 5:
                bank.showAccount();
                break;

            case 6:
                bank.showAllAccounts();
                break;

            case 7:
                return 0;

            default:
                cout<<"Invalid choice\n";
        }
    }
}