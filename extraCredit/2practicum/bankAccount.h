#pragma once
#include <string>

using namespace std;

class BankAccount {
    public:
        BankAccount(int accNumber = -1, double bal = 0);
        int getAccountNumber() const;
        void setAccountNumber(int acctNumber);

        double getBalance() const;
        void setBalance(double bal);

        void withdraw(double bal);
        void deposit(double bal);

        void print() const;

    protected:
        int accountNumber;
        double balance;
};