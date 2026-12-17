#pragma once
#include "bankAccount.h"

using namespace std;

const double DEFAULT_INTEREST_RATE_CHECKING = 0.04;
const double DEFAULT_MIN_BALANCE = 500.00;
const double DEFAULT_SERVICE_CHARGE = 20.00;


class CheckingAccount: public BankAccount {
    public:
        CheckingAccount(int accountNumber, double bal, double minBal = DEFAULT_MIN_BALANCE, double intRate = DEFAULT_INTEREST_RATE_CHECKING, double servCharge = DEFAULT_SERVICE_CHARGE);
    
        double getMinimumBalance() const;
        double getInterestRate() const;
        double getServiceCharge() const;

        void setMinimumBalance(double minBal);
        void setInterestRate(double intRate);
        void setServiceCharge(double servCharge);
        void postInterest();
        bool verifyMinimumBalance(double amount);
        void writeCheck(double amount);

        void withdraw(double bal);
        void print() const;



    protected://protected allows all inherited and derived classes access
        double interestRate, minimumBalance, serviceCharge;
};