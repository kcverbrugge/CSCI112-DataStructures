#pragma once
#include <string>
#include <stdio.h>

using namespace std;

class bookType{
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
};