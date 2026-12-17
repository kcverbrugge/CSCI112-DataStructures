#include "memberType.h"
#include <string>
#include <iostream>

using namespace std;

void memberType::setMemberInfo(string ID, string fName, string lName, int bPurchased, double amount) {
    memberID = ID;
    firstName = fName;
    lastName = lName;
    booksPurchased = bPurchased;
    amountSpent = amount;
}

void memberType::setMemberID(string ID){
    memberID = ID;
}

void memberType::setName(string fName, string lName) {
    firstName = fName;
    lastName = lName;
}

bool memberType::isMemberID(string ID) const{
    return (ID == memberID);
}

int memberType::getBooksPurchased() const{
    return booksPurchased;
}
double memberType::getTotalAmountSpent() const{
    return amountSpent;
}

void memberType::purchaseBook(double amount){
    amountSpent += amount;
    booksPurchased++;
//Dont know exactly what is supposed to be going on in this, maybe i just add 1 to purchase.
}

void memberType::resetbooksBoughtAndAmount(){
    booksPurchased = 0;
    amountSpent = 0;
}

void memberType::printMemberID() const{
    cout << "Member ID: " << memberID << endl;
}
void memberType::printName() const{
    cout << "First Name: " << firstName << "\tLast Name: " << lastName << endl;
}

void memberType::printInfo() const{
    cout << "Member ID: " << memberID << endl;
    cout << "First Name: " << firstName << "\tLast Name: " << lastName << endl;
    cout << "Number of books purchased: " << booksPurchased << endl;
    cout << "Amount of $ spent: " << amountSpent << endl;
}

memberType::memberType() {
    memberID = "";
    firstName = "";
    lastName = "";
    booksPurchased = 0;
    amountSpent = 0;
}