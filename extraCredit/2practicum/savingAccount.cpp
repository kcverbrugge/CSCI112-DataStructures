#include <string>
#include <iostream>
#include <iomanip>
#include "savingAccount.h"

using namespace std;

SavingAccount::SavingAccount(int acctNumber, double bal, double intRate) : BankAccount (acctNumber, bal) {
    interestRate = intRate;
}

void SavingAccount::setInterestRate(double amount) {
    interestRate = amount;
}
double SavingAccount::getInterestRate() const {
    return interestRate;
}
void SavingAccount::postInterest() {
    balance *= (1+interestRate);
}
void SavingAccount::withdraw(double amount) {
    if (amount > balance) {
        cout << "There are not enought funds in your account." << endl; 
    } else {
        balance -= amount;
        cout << "Transaction Successful!" << endl;
    }
}

void SavingAccount::print() const {
    cout << fixed << setprecision(2);
    cout << "Saving Account Number#:\t" << accountNumber << "\tBalance is: $" << balance << endl;
    cout << "Account Interest Rate:\t" << interestRate << endl;
}
