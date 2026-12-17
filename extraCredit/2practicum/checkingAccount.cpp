#include "checkingAccount.h" 
#include <iostream>
#include <iomanip>

using namespace std;

CheckingAccount::CheckingAccount(int acctNumber, double bal, double minBal, double intRate, double servCharge) : BankAccount (acctNumber, bal){
    interestRate = intRate;
    minimumBalance = minBal;
    serviceCharge = servCharge;
}


double CheckingAccount::getMinimumBalance() const {
    return minimumBalance;
}

double CheckingAccount::getInterestRate() const {
    return interestRate;
}

double CheckingAccount::getServiceCharge() const {
    return serviceCharge;
}

void CheckingAccount::setMinimumBalance(double minBal) {
    minimumBalance = minBal;
}

void CheckingAccount::setInterestRate(double intRate) {
    interestRate = intRate;
}
void CheckingAccount::setServiceCharge(double servCharge) {
    serviceCharge = servCharge;
}

void CheckingAccount::postInterest() {
    balance *= (1+interestRate);
}
//is balance greater than minimum or do we get money?
bool CheckingAccount::verifyMinimumBalance(double amount) {
    return balance - amount >= minimumBalance;
}
void CheckingAccount::writeCheck(double amount) {
    withdraw(amount);
}

void CheckingAccount::withdraw(double bal) {
    if (balance - bal < 0) {
        cout << "Regrettably your balance is does no cover this transaction." << endl;
    } else {
        if (balance - bal - serviceCharge < 0) {
            cout << "Following this transaction your account balance will be below $0, your transaction will be denied." << endl;
        } else if (balance - bal < minimumBalance) {
            cout << "Following this transaction your account balance will be below the minimum threshold of this account and shall incur a service charge of: $" << serviceCharge << endl;
            balance -= serviceCharge + bal;
        } else {
            balance -= bal;
        }
    }
}
void CheckingAccount::print() const {
    cout << fixed << setprecision(2);
    cout << "Checking Account Number#:\t" << accountNumber << "\tBalance is: $" << balance << endl;
    cout << "Account Interest Rate:\t" << interestRate << "\tMinimum Balance: " << minimumBalance << endl;
    cout << "Service Charge:\t$" << serviceCharge << endl; 
}

