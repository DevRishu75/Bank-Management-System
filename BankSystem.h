#ifndef BANKSYSTEM_H
#define BANKSYSTEM_H
#include <unordered_map>
#include <vector>
#include <savingacc.h>
#include <currentAcc.h>

class BankSystem{
    private:
    unordered_map<int,Account*>accounts;
    public:
    void createSavingAccount();
    void createCurrentAccount();
    void deposit();
    void withdraw();
    void showAccount();
    void showAllAccounts();
};
#endif