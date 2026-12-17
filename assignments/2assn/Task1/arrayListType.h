/*
Author: Kyle Verbrugge 
Program Description: Class of arrayListType that we designed most of in class. 
Used to dynamically create an array of any type.
*/
#pragma once
#include <iostream>

using namespace std;
template <class elemType>
class arrayListType {
    public:
        const arrayListType<elemType>& operator=(const arrayListType<elemType>&);
        arrayListType(const arrayListType<elemType>& other);
        arrayListType(int size = 100);

        bool isEmpty() const;
        bool isFull() const;
        int listSize() const;
        int maxListSize() const;
        void print() const;
        bool isItemAtEqual(int invocation, const elemType& item) const;
        void insertAt(int location, const elemType& insterItem);
        void insertEnd(const elemType& insertItem);
        void removeAt(int location);
        void retreiveAt(int location, elemType& elem) const;
        void replaceAt(int location, const elemType& replaceItem);
        void clearList();
        int seqSearch(const elemType& searchItem) const;
        void remove(const elemType& removeItem);


        virtual ~arrayListType();
    
    protected: //allows for derived classes to access these variables, but does not allow main or other classes to access them directly.
        elemType *list;
        int length;
        int maxSize;

};
template<class elemType>
const arrayListType<elemType>& arrayListType<elemType>::operator = (const arrayListType<elemType>& otherList) {
    if (this != otherList) {
        delete [] list;
        this->maxSize = otherList.maxSize;
        this->length = otherList.length;
        list =  new elemType[this->maxSize];

        for (int i = 0; i < this->length; i++) {
            list[i] = otherList[i];
        }
    }
    return *this;
}

template<class elemType>
arrayListType<elemType>::arrayListType(int size) {
    if (size < 0) {
        cout << "The array size requested is invalid... creating an array of 100"<< endl;
        this->maxSize = 100;
    } else {
        this->maxSize = size;
    }
    this->length = 0;
    list = new elemType[this->maxSize];
} 

template<class elemType>
arrayListType<elemType>::arrayListType(const arrayListType<elemType>& otherList) {
    this->maxSize = otherList.maxSize;
    this->length = otherList.length;
    list = new elemType[this->maxSize];

    for (int i = 0; i < this->length; i++) {
        list[i] = otherList.list[i];
    }
}

template<class elemType>
bool arrayListType<elemType>::isEmpty() const {
    return (this->length == 0);
}

template<class elemType>
bool arrayListType<elemType>::isFull() const {
    return (this->length == this->maxSize);
}

template<class elemType>
int arrayListType<elemType>::listSize() const {
    return this->length;
}

template<class elemType>
int arrayListType<elemType>::maxListSize() const {
    return this->maxSize;
}

template<class elemType>
void arrayListType<elemType>::print() const {
    cout << "\t";
    for (int i = 0; i < this->length; i++) {
        cout << list[i] << "\t";
    }
    cout << endl;
}

template <class elemType>
bool arrayListType<elemType>::isItemAtEqual(int location, const elemType& item) const{
    if (location < 0 || location >= this->length) {
        cout << "That location does not exist in the array." << endl;
        return false;
    } else {
        return (list[location] == item);
    }
}

template<class elemType>
void arrayListType<elemType>::insertAt(int location, const elemType& insertItem) {
    if (location < 0 || location >= this->maxSize) {
        cout << "Location requested is out of range." << endl;
        return;
    } else if (this->length >= this->maxSize) {
        cout << "Array is full" << endl;
    } else {
        for (int i = this->length; i > location; i--) {
            this->list[i] = this->list[i-1];
        }
        this->list[location] = insertItem;
        this->length++; //length points to next empty space
    }
}

template <class elemType> 
void arrayListType<elemType>::insertEnd(const elemType& insertItem) {
    if (this->length >= this->maxSize) {
        cout << "Array is full" << endl;
    } else {
        this->list[this->length] = insertItem;
        this->length++;
    }
}


template<class elemType>
void arrayListType<elemType>::removeAt(int location) {
    if (location < 0 || location >= this->length) {
        cout << "That location does not exist in the array." << endl;
        return;
    } else {
        for (int i = location; i < this->length; i++) {
            list[i] = list[i+1];
        }
        this->length--;
    }
}

template<class elemType>
void arrayListType<elemType>::retreiveAt(int location, elemType &elem) const{
    if (location < 0 || location >= this->length) {
        cout << "That location does not exist in the array." << endl;
        return;
    } else {
        elem = list[location];
    }
}

template <class elemType>
void arrayListType<elemType>::replaceAt(int location, const elemType& replaceItem) {
    if (location >= this->length || location < 0) {
        cout << "Location requested is out of range" << endl;
    } else {
        this->list[location] = replaceItem;
    }
}

template<class elemType>
void arrayListType<elemType>::clearList() {
    this->length = 0;
}

template<class elemType>
int arrayListType<elemType>::seqSearch(const elemType& searchItem) const {
    int loc;
    bool found = false;

    for (loc = 0; loc < this->length; loc++) {
        if (this->list[loc] == searchItem) {
            found =  true;
            break;
        }
    }
    if (found) {
        return loc;
    } else {
        return -1;
    }
}

template <class elemType>
void arrayListType<elemType>::remove(const elemType& removeItem) {
    int loc;
    if(this->length == 0) {
        cout << "There is nothing to remove from this list" << endl;
    } else {
        loc = seqSearch(removeItem);
        if (loc != -1) {
            this->removeAt(loc);
        } else {
            cout << "Item does not exist" << endl;
        }
    }
}


template<class elemType>
arrayListType<elemType>::~arrayListType() {
    delete [] list;
}


