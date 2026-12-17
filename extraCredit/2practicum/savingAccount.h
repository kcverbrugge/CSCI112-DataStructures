#pragma once
#include "bankAccount.h"
using namespace std;

const double DEFAULT_INTEREST_RATE = 0.06;

class SavingAccount : public BankAccount {
    public:
        SavingAccount(int actNumber, double bal, double intRate = DEFAULT_INTEREST_RATE);

        void setInterestRate(double amount);
        double getInterestRate() const;
        void postInterest();
        void withdraw(double amount);

        void print() const;

    protected:
        double interestRate;
};