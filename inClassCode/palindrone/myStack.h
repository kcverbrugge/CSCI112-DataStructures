#pragma once
#include <iostream>
#include <cassert>

using namespace std;

template<class T>
struct node {
    T ele;
    node* next;
};

template<class T>
class Stack { //first in, first out (FIFO)
    public:
        Stack(int mSize) {
            this->maxSize;
            this->front = nullptr;
        }
        Stack() {
            this->maxSize = 100;
            this->front = nullptr;
        }
        ~Stack() {
            while (this->front != nullptr) {
                popForward();
            }
        }
        const Stack<T>& operator=(const Stack<T>&);

        void popForward(); //deletes first element in the list
        void pushForward(T ele); //adds element to back of list
        void clear();
        T getFrontVal() const;
        int getSize() const;
        void print() const;

    private:
        int maxSize;
        int size;
        node<T>* front;
};

template<class T>
const Stack<T>& Stack<T>::operator=(const Stack<T> &otherStack) {
    this->clear();
    node<T>* curr;
    curr = otherStack.front;
    while (curr != nullptr) {
        this->pushForward(curr->ele);
        curr = curr->next;
    }
    return this*;
}

template<class T>
void Stack<T>::popForward(){
    node<T>* curr = this->front;
    delete this->front;
    this->front = curr;
    this->size--;
}

template<class T>
void Stack<T>::pushForward(T ele){
    if (this->size < this->maxSize) {
        if (this->front == nullptr) {
            node<T>* curr;
            curr = new node;
            curr->ele = ele;
            this->front = curr;
            curr->next = nullptr;
            this->size++;
        } else {
            node<T>* curr;
            curr = new node;
            curr->ele = ele;
            curr->next = this->front;
            this->front = curr;
            this->size++;
        }
    } else {
        cout << "Max size of stack has been reached, cannot add any more elements." << endl;
    }
    
}

template<class T>
T Stack<T>::getFrontVal() const {
    return (this->front)->ele;
}

template<class T>
int Stack<T>::getSize() const {
    return this->size;
}

template<class T>
void Stack<T>::clear() {
    while (this->front != nullptr) {
        popForward();
    }
}

template<class T>
void Stack<T>::print() const {
    node<T>* = curr;
    curr = this->front;
    while (curr != nullptr) {
        cout << curr->ele << "\t";
        curr = curr->next;
    }
}