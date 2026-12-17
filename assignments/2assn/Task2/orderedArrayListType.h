/* 
Author: Kyle Verbrugge
Program Description: Header file for the class orderedArrayListType, inherited by arrayListType, 
contains new functions that sort from ascending, descending, and alphabetically if needed.
*/
#pragma once
#include "arrayListType.h"

template <class elemType>
class orderedArrayListType : public arrayListType<elemType> {
    public:
        orderedArrayListType(int size = 100);
        
        int seqSearch(const elemType& searchItem) const;
        void insertAt(int location, const elemType& insterItem);
        void insertEnd(const elemType& insertItem);
        void replaceAt(int location, const elemType& replaceItem);
        void remove(const elemType& removeItem);
        void sortAscending();
        void sortDescending();
};

template <class elemType>
orderedArrayListType<elemType>::orderedArrayListType(int size) : arrayListType<elemType>(size) {
    this->maxSize = size;
}


template<class elemType>
int orderedArrayListType<elemType>::seqSearch(const elemType& searchItem) const {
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

template<class elemType>
void orderedArrayListType<elemType>::insertAt(int location, const elemType& insertItem) {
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
void orderedArrayListType<elemType>::insertEnd(const elemType& insertItem) {
    if (this->length >= this->maxSize) {
        cout << "Array is full" << endl;
    } else {
        this->list[this->length] = insertItem;
        this->length++;
    }
}

template <class elemType>
void orderedArrayListType<elemType>::replaceAt(int location, const elemType& replaceItem) {
    if (location >= this->length || location < 0) {
        cout << "Location requested is out of range" << endl;
    } else {
        this->list[location] = replaceItem;
    }
}

template <class elemType>
void orderedArrayListType<elemType>::remove(const elemType& removeItem) {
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

template <class elemType>
void orderedArrayListType<elemType>::sortAscending() {
    elemType temp;
    for (int i = 0; i < this->length; i++) {
        for (int j = i+1; j < this->length; j++) {
            if (this->list[j] < this->list[i]) {
                temp = this->list[i];
                this->list[i] = this->list[j];
                this->list[j] = temp;
            }
        }
    }
}

template <class elemType>
void orderedArrayListType<elemType>::sortDescending() {
    elemType temp;
    for (int i = this->length-1; i >= 0; i--) {
        for (int j = this->length-1; j >= 0; j--) {
            if (this->list[i] < this->list[j]) {
                temp = this->list[i];
                this->list[i] = this->list[j];
                this->list[j] = temp;
            }
        }
    }
}

