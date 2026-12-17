//
//  main.cpp
//  book
//
//  Created by Antoun, Sherine on 8/24/22.
//
// I provided comments to help you with the overall design mechanics where no comments it should be self explanatory..

#include <iostream>
#include <string>
#include <fstream>
#include "bookType.h"
using namespace std;

void showMenu();
void showSubMenu();
void noInventoryMsg(bookType[], int);
void printBookData(bookType books[], int noOfBooks);

void searchBookDatabyTitle(bookType books[], int& noOfbooks, string title, int& loc);
void searchBookDataByISBN(bookType[], int, string, int&);
void searchBookData(bookType books[], int bookCount);
//functions needed and not yet done.......
void updateCopiesInStock(bookType books[], int bookCount);
void getBookData(bookType books[], int& numberOfBooks);


//The driver....
int main(int argc, const char *argv[]) {
    bookType books[100];
    int numberOfBooks = 0;
    int choice;
    getBookData(books, numberOfBooks);
    showMenu();
    cin >> choice;
    cin.ignore();
    while (true)
    {
        switch(choice)
        {
            case 1:
            for(int i = 0; i< numberOfBooks;i++)
                books[i].printBookTitle();
            cout<<endl;
            break;
            case 2:
            for(int i = 0; i< numberOfBooks;i++)
                books[i].printBookTitleandISBN();
            cout<<endl;
            break;
            case 3:
            //search
                searchBookData(books, numberOfBooks);
                cout<<endl;
            break;
            case 4:
                updateCopiesInStock(books, numberOfBooks);
                break;
            case 5:
                printBookData(books, numberOfBooks);
                break;
            case 9:
                cout << "Goodbye..." << endl;
                return 0;
            default:
                cout << "Invalid selection." << endl;
        }
        cout << "Please enter to go back to the menu...";
        cin.get();
        showMenu();
        cin >> choice;
        cin.ignore();
    }
    
    
    return 0;
}

void showMenu()
{
    cout<<"| Welcome to Rock's Books |"<<endl;
    cout<<"To make a selection enter te number "<<endl;
    cout<<"Choose:"<<endl;
    cout<<" 1 Print a list of all books"<<endl;
    cout<<" 2 Print a list of all books and ISBN numbers"<<endl;
    cout<<" 3 check if a book is in store"<<endl;
    cout<<" 4 Update the number of copies"<<endl;
    cout<<" 5 Print a book's data"<<endl;
    cout<<" 9 Exit program"<<endl;
    cout<<"Choice: ";
}

void searchBookDatabyTitle(bookType books[], int& noOfbooks, string title, int& loc)
{
    loc = -1;
    for(int i = 0; i< noOfbooks; i++)
    {
        if(books[i].isTitle(title))
        {
            loc = i;
            break;
        }
    }
}

void searchBookDataByISBN(bookType books[], int noOfbooks, string isbn, int &loc) {
    loc = -1;
    for(int i = 0; i < noOfbooks; i++)
    {
        if(books[i].isISBN(isbn))
        {
            loc = i;
            break;
        }
    }
}

void getBookData(bookType books[], int& numberOfBooks)
//the code I wrote in class here is better suited for searchBookData so I moved it
//This function should read the data file I provided you
{
    string tempVar;
    string title, ISBN, publisher;
    string authors[4];
    double cost;
    int publishYear, copies, noOfAuthors;
    fstream fin;
    fin.open("bookData.txt");

    if (fin.is_open()) {
        fin >> tempVar;
        numberOfBooks = stoi(tempVar);
        while (getline(fin, tempVar)){
            for (int i = 0; i < numberOfBooks; i++) {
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
    //declare a bunch of variable as needed then open a file stream and read
    //once you have everything then call the setBookInfo(...)
    



void showSubMenu()/////need to code this up
{
    cout << "Please choose one:" << endl;
    cout << "1 Search book by title" << endl;
    cout << "2 Search book by ISBN" << endl;
    cout << "Choice: ";
    return;
}

void printBookData(bookType books[], int noOfBooks) {
    searchBookData(books, noOfBooks);
}


void searchBookData(bookType books[], int bookCount) {
    int loc;
    int choice;
    string str;
    showSubMenu();
    cin >> choice;
    cin.ignore();
    switch (choice)
    {   
        case 1:
            cout<<"Enter title of the book: "<<endl;
            getline(cin, str);
            searchBookDatabyTitle(books, bookCount, str, loc);
            if(loc == -1)
                noInventoryMsg(books, bookCount);
            break;
        case 2:
            cout<<"Enter ISBN of the book: "<<endl;
            getline(cin, str);
            searchBookDataByISBN(books, bookCount, str, loc);
            if (loc == -1)
                noInventoryMsg(books, bookCount);
            break;
        
    }
}

void updateCopiesInStock(bookType books[], int bookCount) {
    int choice;
    int loc;
    int updateQuant;
    string str;
    showSubMenu();
    cin >> choice;
    cin.ignore();
    switch (choice)
    {   
        case 1:
            cout<<"Enter Title of the book: "<<endl;
            getline(cin, str);
            searchBookDatabyTitle(books, bookCount, str, loc);
            if (loc == -1) {
                noInventoryMsg(books, bookCount);
                break;
            }
            cout << "Increase/Lower stock by (use negative to drop): ";
            cin >> updateQuant;
            books[loc].updateQuantity(updateQuant);
            books[loc].showQuantity();

            break;
        case 2:
            cout<<"Enter ISBN of the book: "<<endl;
            getline(cin, str);
            searchBookDataByISBN(books, bookCount, str, loc);
            if (loc == -1) {
                noInventoryMsg(books, bookCount);
                break;
            }
            cout << "Increase/Lower stock by (use negative to drop): ";
            cin >> updateQuant;
            books[loc].updateQuantity(updateQuant);
            books[loc].showQuantity();
            break;     
    }
}

void noInventoryMsg(bookType books[], int bookCount) {
    cout << "We do not have that book, here is a list of all our books: ";
    for(int i = 0; i< bookCount;i++)
            books[i].printBookTitle();
            cout<<endl;
}
//should do the update based on either ISBN provided by user, or Title provided by user -
//both cases should make use of the helper funtions written here