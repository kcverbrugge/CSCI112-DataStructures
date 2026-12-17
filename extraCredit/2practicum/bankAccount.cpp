#include "bankAccount.h"
#include <iostream>
#include <iomanip>

using namespace std;

BankAccount::BankAccount(int accNumber, double bal) {
    accountNumber = accNumber;
    balance = bal;
}
int BankAccount::getAccountNumber() const {
    return accountNumber;
}
void BankAccount::setAccountNumber(int acctNumber) {
    accountNumber = acctNumber;
}

double BankAccount::getBalance() const {
    return balance;
}
void BankAccount::setBalance(double bal) {
    balance = bal;
}

void BankAccount::withdraw(double bal){
    if (bal < 0) {
        cout << "Please enter a positive number." << endl;
        return;
    }
    if (bal > balance) {
        cout << "Sorry, insufficient funds!" << endl;
        return;
    }
    balance -= bal;
    
}
void BankAccount::deposit(double bal){
    if (bal < 0) {
        cout << "Please enter a positive number." << endl;
        return;
    }
    balance += bal;
}

void BankAccount::print() const{
    cout << fixed << setprecision(2);
    cout << accountNumber << "Balance: $" << balance << endl;
}

