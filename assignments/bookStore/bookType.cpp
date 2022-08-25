#include "bookType.h"
#include <iostream>
#include <string>

using namespace std;

void bookType::setBookInfo(string title, string isbn,string publisher, int year, string author[4], double cost, int copies, int numAuthors) {

    return;
}
void setBookTitle(string title){

    return;
}
void setISBN(string isbn){

    return;
}
void setPublisher(string publisher){

    return;
}
void setYear(int year){

    return;
}
void setPrice(double price){

    return;
}
void setCopies(int copies){

    return;
}

const void printInfo() {

    return;
}
const bool isISBN(string s){

    return false;
}
const bool isTitle(string s){

    return false;
}
const bool isAuthor(string s){

    return false;
}

const void getBookTitle(string &title){

    return;
}
const void getISBN(string &isbn){

    return;
}
const double getBookPrice(){

    return 12.3;
}

const bool isInStock(){

    return false;
}
const void makeSale(){

    return;
}

const void updateQuantity(int addCopies){

    return;
}
const void showQuantity() {

    return;
}




/*class bookType{
    public:
    bookType();
    void setBookInfo(string title, string isbn,string publisher, int year, string author[4], double cost, int copies, int numAuthors);
    void setBookTitle(string title);
    void setISBN(string isbn);
    void setPublisher(string publisher);
    void setYear(int year);
    void setPrice(double price);
    void setCopies(int copies);

    void printInfo() const;
    bool isISBN(string s) const;
    bool isTitle(string s) const;
    bool isAuthor(string s) const;

    void getBookTitle(string &title) const;
    void getISBN(string &isbn) const;
    double getBookPrice() const;

    bool isInStock() const;
    void makeSale();

    void updateQuantity(int addCopies);
    void showQuantity() const;


    private:
    string bookTitle;
    string bookISBN;
    string bookPublisher;
    string authors[4];

    int bookPublishYear;
    int bookCopies;

    double bookPrice;
    int numOfAuthors;
};*/