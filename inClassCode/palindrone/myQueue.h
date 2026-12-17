#pragma once
#include <iostream>
#include <cassert>

using namespace std;

template<class T>
struct node {
    T ele;
    node<T>* next = nullptr;
};

template<class T>
class Queue { //first in, first out (FIFO)
    public:
        Queue(int mSize) {
            this->maxSize;
            this->front = nullptr;
            this->back = front;
        }
        Queue() {
            this->maxSize = 100;
            this->front = nullptr;
            this->back = front;
        }
        ~Queue() {
            while (this->front != nullptr) {
                popForward();
            }
        }
        const Queue<T>& operator=(const Queue<T>&);
        void popForward(); //deletes first element in the list
        void pushBack(T ele); //adds element to back of list
        T getFrontVal() const;
        T getBackVal() const;
        int getSize() const;
        void clear();
        void print() const;

    private:
        int maxSize;
        int size;
        node<T>* front;
        node<T>* back;
};

template<class T>
void Queue<T>::popForward(){
    if (this->size > 0) {
        node<T>* curr = (this->front)->next;
        delete this->front;
        this->front = curr;
    } else {
        cout << "unable to delete item from an empty queue, abandoning function..." << endl;
    }
}

template<class T>
const Queue<T>& Queue<T>::operator=(const Queue<T> &otherQueue) {
    this->clear();
    node<T>* curr;
    curr = otherQueue.front;
    while (curr != nullptr) {
        this->pushBack(curr->ele);
        curr = curr->next;
    }
    return *this;
}

template<class T>
void Queue<T>::pushBack(T ele){
    if (this->size >= this->maxSize) {
        if (this->front == nullptr) {
            node<T>* curr;
            curr = new node;
            curr->ele = ele;
            this->front = curr;
            this->size++;
        } else {
            node<T>* curr;
            (this->back)->next = curr;
            curr = new node;
            curr->ele = ele;
            this->back = curr; 
            this->size++;
        }
    } else {
        cout << "Size of Queue is too, large, abandoning pushBack function..." << endl;
    }
    
}

template<class T>
T Queue<T>::getFrontVal() const {
    return (this->front)->ele;
}

template<class T>
T Queue<T>::getBackVal() const {
    return (this->back)->ele;
}

template<class T>
int Queue<T>::getSize() const {
    return this->size;
}

template<class T>
void Queue<T>::clear() {
    while (this->front != nullptr) {
        this->popForward();
    }
}

template<class T>
void Queue<T>::print() const {
    node<T>* = curr;
    curr = this->front;
    while (curr != nullptr) {
        cout << curr->ele << "\t";
        curr = curr->next;
    }
}





