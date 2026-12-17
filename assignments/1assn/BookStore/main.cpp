//
//  The book store main skeleton...cpp
//  
//
//  Created by Sherine Antoun on 8/26/22.
// These are all the functions you would need to meet the task specs, you can add more if you think you need more

#include <string>
#include <fstream>
#include <iomanip>
#include <iostream>
#include "bookType.h"
#include "memberType.h"
 
using namespace std;

void getBookData(bookType books[], int& noOfBooks); //grabs data from the bookData.txt file and stores it into an array
void printBookData(bookType books[], int noOfBooks); //allows the user to search for the book they want to see and prints all its information.
void getMembersData(memberType members[], int& count);//reads data from the memberData.txt file into an array.
void printMembersData(memberType members[], int count); //allows the user to search for the member and prints their information.
void showMenu(); //displays store menu and the options corresponding to all the actions
void noInventoryMsg(bookType books[], int bookCount); //displays when user's search doesn't show a book, displays rest of book titles.

void makeSale(bookType books[], int bookCount, memberType members[], int memberCount, double &mEarned);
void searchBookData(bookType books[], int bookCount, string ISBN, int& loc);
void searchMemberData(memberType members[], int memberCount, string ID, int& loc);
bool isMember(); //asks user if the purchaser is a member, returns true if so, false otherwise. Is used to apply discounts on transactions.

int main(int argc, char *argv[]) {
    int choice; 
    int bookCount;
    int memberCount;
    int someNum; //cookies cutter variable used to move data
    double moneyEarned; //stores all the money made, including the initial amount spent read in from the file
    memberType members[500];
    bookType books[1000];

    getBookData(books, bookCount);
    getMembersData(members, memberCount);
    for (int i = 0; i < memberCount; i++) {
        moneyEarned += (10 + members[i].getTotalAmountSpent()); //initial subscription fee
    }

    showMenu();

    cin >> choice;
    cin.ignore(); //have this after every cin, prevents bugs from happening. Clears the buffer stream.

    while (choice != 9) {
        int loc = -1;
        string str;
        string str2;
        
        switch(choice) {
            case 1:
                makeSale(books, bookCount, members, memberCount, moneyEarned);
                break;

            case 2:
                printMembersData(members, memberCount);
                break;

            case 3:
                printBookData(books, bookCount);
                break;

            case 4:
                searchMemberData(members, memberCount, str, loc);
                if (loc != -1) {
                    str.clear();
                    cout << "Please type the preferred first name: ";
                    cin >> str;
                    cin.ignore();
                    cout << "Please type the preferred last name: ";
                    cin >> str2;
                    cin.ignore();
                    members[loc].setName(str, str2);
                    cout << "The new name on file is... \n";
                    members[loc].printName();
                }
                break;
            case 5:
                searchBookData(books, bookCount, str, loc);
                if (loc != -1) {
                    cout << "Enter how many books you want to add/subtract (do negative numbers to subtract): ";
                    cin >> someNum;
                    cin.ignore();
                    books[loc].updateQuantity(someNum);
                    books[loc].getBookTitle(str);
                    cout << "The new stock of " << str << " is: ";
                    books[loc].showQuantity();
                }
                break;

            case 6:
                cout << "Total Earnings: " << moneyEarned << endl;
                break;
                
            case 9:
                cout << "Goodbye..." << endl;
                return 0;
            default:
                cout << "Invalid input..." << endl;
        }

        cout << "Please enter to go back to the menu...";
        cin.get();
        showMenu();
        cin >> choice;
        cin.ignore();

    }
    cout << "Goodbye..." << endl;
    return 0;
}

void getBookData(bookType books[], int& noOfBooks){
    string tempVar;
    string title, ISBN, publisher;
    string authors[4];
    double cost;
    int publishYear, copies, noOfAuthors;
    fstream fin;

    fin.open("bookData.txt");

    if (fin.is_open()) {
        fin >> tempVar;
        noOfBooks = stoi(tempVar);
        while (getline(fin, tempVar)){
            for (int i = 0; i < noOfBooks; i++) {
                tempVar.clear();
                getline(fin, title);
                getline(fin, ISBN);
                getline(fin, publisher);
                tempVar.clear();
                getline(fin, tempVar);
                publishYear = stoi(tempVar);
                tempVar.clear();
                getline(fin, tempVar);
                cost = stod(tempVar);
                tempVar.clear();
                getline(fin, tempVar);
                copies = stoi(tempVar);
                tempVar.clear();
                getline(fin, tempVar);
                noOfAuthors = stoi(tempVar);
                for (int j = 0; j < noOfAuthors; j++) {
                    getline(fin, authors[i]);
                }
                books[i].setBookInfo(title, ISBN, publisher, publishYear, authors, cost, copies, noOfAuthors);
            }
        }
        fin.close();
    }
}

void printBookData(bookType books[], int noOfBooks){
    int loc;
    string ISBN;
    searchBookData(books, noOfBooks, ISBN, loc);
    if (loc != -1) {
        books[loc].printInfo();
    }
}

void getMembersData(memberType members[], int& count){
    string tempVar;
    string mID, fName, lName;
    double aSpent;
    int bPurchased;
    fstream fin;
    fin.open("memberData.txt");

    if (fin.is_open()) {
        fin >> tempVar;
        count = stoi(tempVar);
        while (getline(fin, tempVar)){
            for (int i = 0; i < count; i++) {
                tempVar.clear();
                getline(fin, mID);
                fin >> fName >> lName;
                fin.ignore();
                getline(fin, tempVar);
                bPurchased = stoi(tempVar);
                tempVar.clear();
                getline(fin, tempVar);
                aSpent = stod(tempVar);
                members[i].setMemberInfo(mID, fName, lName, bPurchased, aSpent);
            }
        }
        fin.close();
    }
}

void printMembersData(memberType members[], int count){
    int loc;
    string ID;
    searchMemberData(members, count, ID, loc);
    members[loc].printInfo();
}

void showMenu(){
    cout<<"| Welcome to Rock's Employee Menu |"<<endl;
    cout<<"To make a selection enter the number "<<endl;
    cout << " 1: Make a Sale" << endl;
    cout<<" 2: Search for Member Information"<<endl;
    cout << " 3: Search for Book Information" << endl;
    cout<< " 4: Update Member's Name"<<endl;
    cout<<" 5: Update Book's Stock"<<endl;
    cout << " 6: View Earnings" << endl;
    cout<<" 9: Exit program"<<endl;
    cout<<"Choice: ";
}

void noInventoryMsg(bookType books[], int bookCount) {
    cout << "We do not have that book, here is a list of all our books: " << endl;
    for(int i = 0; i< bookCount;i++)
        books[i].printBookTitleandISBN();
        cout<<endl;
}

void makeSale(bookType books[], int bookCount, memberType members[], int memberCount, double &mEarned){
    int bookLoc, memberLoc;
    string str;
    searchBookData(books, bookCount, str, bookLoc); 
    if (books[bookLoc].isInStock()) {
        bool isMem = isMember();
        books[bookLoc].makeSale();
        if (isMem) {
            searchMemberData(members, memberCount, str, memberLoc);
            if (members[memberLoc].getBooksPurchased() == 10) {
                mEarned += (books[bookLoc].getBookPrice() * 0.95) - (members[memberLoc].getTotalAmountSpent()/10); //11th book discount, no need to add to the member's amount spent, since it resets it eitherway
                members[memberLoc].resetbooksBoughtAndAmount();
                cout << "Transaction successful." << endl;
            } else {
                members[memberLoc].purchaseBook(books[bookLoc].getBookPrice() * 0.95); //adds discounted price to the members amount spent, and one book to the books purchased.
                mEarned += books[bookLoc].getBookPrice() * 0.95; //adds discounted price to momney earned
                cout << "Transaction successful." << endl;
            }
        } else {
            mEarned += books[bookLoc].getBookPrice();
            cout << "Transaction successful." << endl;
        }
    }
}

void searchBookData(bookType books[], int bookCount, string ISBN, int& loc){
    loc = -1;
    cout<<"Enter ISBN of the book: "<<endl;
    getline(cin, ISBN);
    for(int i = 0; i < bookCount; i++)
    {
        if(books[i].isISBN(ISBN))
        {
            loc = i;
            break;
        }
    }
    if (loc == -1)
        noInventoryMsg(books, bookCount);
}

void searchMemberData(memberType members[], int memberCount, string ID, int& loc){
    loc = -1;
    cout << "Enter member ID: ";
    getline(cin, ID);
    for(int i = 0; i < memberCount; i++)
    {
        if(members[i].isMemberID(ID))
        {
            loc = i;
            break;
        }
    }
    if (loc == -1) {
        cout << "That member doesn't exist." << endl;
    }
}

bool isMember() {
    bool member;
    char ch;
    cout << "Is the customer a member? [y/n]: ";
    cin >> ch;
    cin.ignore();
    if (ch == 'y' || ch == 'Y') {
        member = true;
    } else {
        member = false;
    }
    return member;
}

