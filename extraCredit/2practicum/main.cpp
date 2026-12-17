#include "savingAccount.h"
#include "checkingAccount.h"
#include <iostream>

using namespace std;

int main(int argc, char *argv[]) {
    int accountNumber = 1000;
    CheckingAccount cAccount(accountNumber++, 1000);
    CheckingAccount cAccount2(accountNumber++, 1000);

    SavingAccount sAccount(accountNumber++, 1000);
    SavingAccount sAccount2(accountNumber++, 1000);

    cAccount.setInterestRate(0.01);
    cout << "Interest rate of cAccount: " << cAccount.getInterestRate() << endl;

    cAccount2.setInterestRate(0.02);
    cout << "Interest rate of cAccount2: " << cAccount2.getInterestRate() << endl;

    cAccount.deposit(1000);
    cout << "After depositing $1000, the new balance of cAccount is: " << cAccount.getBalance() << endl;

    cAccount2.deposit(1000);
    cout << "After depositing $1000, the new balance of cAccount2 is: " << cAccount2.getBalance() << endl;

    cAccount.withdraw(500);
    cout << "After withdrawing $500, the new balance of cAccount is: $" << cAccount.getBalance() << endl;

    cAccount2.withdraw(600);
    cout << "New balance: $" << cAccount2.getBalance() << endl;

    cAccount.postInterest();
    cout << "After giving interest, the new balance of cAccount is: $" << cAccount.getBalance() << endl;
    
    cAccount2.postInterest();
    cout << "After giving interest, the new balance of cAccount2 is: $" << cAccount2.getBalance() << endl;

    cAccount.print();
    cAccount2.print();

    cout << endl;

    sAccount.setInterestRate(0.01);
    cout << "Interest Rate of sAccount: " << sAccount.getInterestRate() << endl;

    sAccount2.setInterestRate(0.02);
    cout << "Interest rate of sAccount2: " << sAccount2.getInterestRate() << endl;

    sAccount.deposit(1000);
    cout << "After depositing $1000, the new balance of sAccount is: " << sAccount.getBalance() << endl;

    sAccount2.deposit(500);
    cout << "After depositing $1000, the new balance of sAccount2 is: " << sAccount2.getBalance() << endl;

    sAccount.withdraw(500);
    cout << "After withdrawing $500, the new balance of sAccount is: $" << sAccount.getBalance() << endl;

    sAccount2.withdraw(600);
    cout << "After attempting to withdrawing $600, the new balance of sAccount2 is: " << sAccount2.getBalance() << endl;

    sAccount.postInterest();
    cout << "After giving interest, the new balance of sAccount is: $" << sAccount.getBalance() << endl;
    
    sAccount2.postInterest();
    cout << "After giving interest, the new balance of sAccount2 is: $" << sAccount2.getBalance() << endl;

    sAccount.print();
    sAccount2.print();




    return 0;
}