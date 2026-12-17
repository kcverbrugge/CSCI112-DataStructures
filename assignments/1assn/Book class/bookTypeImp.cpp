#include "bookType.h"
#include <iostream>
#include <string>

using namespace std;

void bookType::setBookInfo(string title, string isbn,string publisher, int year, string author[], double cost, int copies, int numAuthors) {
    bookTitle = title;
    bookISBN = isbn;
    bookPublisher =  publisher;
    if (year > 1900 && year < 2022) {
        bookPublishYear = year;
    };
    if (numAuthors <= 4) {
        noOfAuthors = numAuthors;
    };
    for (int i=0; i < 4; i++) {
        authors[i] = author[i];
    };
    if (cost > 0) {
        price = cost;
    };
    quantity = copies;

    return;
}
void bookType::setBookTitle(string title){
    bookTitle = title;
    return;
}
void bookType::setBookISBN(string isbn){
    bookISBN = isbn;
    return;
}

void bookType::setBookPrice(double cost){
    if (price > 0) {
        price = cost;
    };
}
void bookType::setCopiesInStore(int copies){
    if (quantity > 0) {
        quantity = copies;
    }
    return;
}

void bookType::printInfo() const {
    cout << "Title: " << bookTitle << endl;
    cout << "ISBN: " << bookISBN << endl;
    cout << "Publisher: " << bookPublisher << endl;
    cout << "Year of Publication: " << bookPublishYear << endl;
    cout << "Number of Authors: " << noOfAuthors << endl;
    cout << "Author ";
    for (int i; i<4; i++) {
        cout << authors[i] << "; ";
    } 
    cout << endl;
    cout << "Price: " << price << endl;
    cout << "Stock: " << quantity << endl;
}
bool bookType::isISBN(string s) const{

    return (bookISBN == s);
}
bool bookType::isTitle(string s) const{

    return (bookTitle == s);
}
bool bookType::isAuthor(string s) const{
    bool found = false;
    for (int i; i<4; i++) {
        if (authors[i] == s) {
            found = true;
            break;
        }
    }
    return found;
}

void bookType::getBookTitle(string& s) const{
    s = bookTitle;
}
void bookType::getBookISBN(string &s) const{
    s = bookISBN;
}
double bookType::getBookPrice() const{
    return price;
}

bool bookType::isInStock() const{

    return (quantity > 0);
}
void bookType::makeSale() {
    if (isInStock()) {
        quantity--;
    }
    return;
}

void bookType::printBookPrice() const{
    cout << "Price: " << price << endl;
}
void bookType::printBookTitle() const{
    cout << "Title: " << bookTitle << endl;
}
void bookType::printBookTitleandISBN() const{
    cout << "Title: " << bookTitle << "\t" << "Book ISBN: " << bookISBN << endl;
}

void bookType::updateQuantity(int addCopies) {
    quantity+=addCopies;
    if (quantity < 0) {
        quantity = 0;
    }
}
void bookType::showQuantity() const{
    cout << "Quantity on hand: " << quantity << endl;
    return;
}
bookType::bookType(){
    bookTitle = "";
    bookISBN = "";
    bookPublisher = "";
    bookPublishYear = 1900;
    noOfAuthors = 0;
    for (int i = 0; i < 4; i++) {
        authors[i] = "";
    }
    price = 0;
    quantity = 0;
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