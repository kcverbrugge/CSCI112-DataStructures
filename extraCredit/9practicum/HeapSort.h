#pragma once
#include <iostream>

using namespace std;

class MaxHeap {
    private:
        int capacity;
        int* list;
        int size;
    public:
        MaxHeap() {
            this->capacity = 100;
            this->list = new int[this->capacity];
            this->size = this->capacity;
        }
        MaxHeap(int cap) {
            this->capacity = cap;
            this->list = new int[this->capacity];
            this->size = this->capacity;
        }
        ~MaxHeap() {
            delete [] this->list;
        }
        int extractMax();
        void siftDown(int index);
        void siftUp(int index);
        void getRandomArray();
        void heapSort();
        int getSize() const;
        void displayList() const;

};