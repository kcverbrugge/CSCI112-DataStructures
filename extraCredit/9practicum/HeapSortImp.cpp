#include "HeapSort.h"

using namespace std;

int MaxHeap::extractMax() {
    if (this->size == 0) {
        return INT16_MAX;
    }
    if (this->size == 1) {
        this->size--;
        return this->list[0];
    }
    int temp = this->list[0];
    this->list[0] = this->list[this->size - 1];
    this->size--;
    siftDown(0);
    return temp;
}

void MaxHeap::siftDown(int index) {
    if (index > this->size/2 - 1) {
        return;
    } 
    if (this->list[index] < this->list[2*index+1]) {
        swap(this->list[index], this->list[2*index+1]);
        siftDown(2*index + 1);
    }
    if (this->list[index] < this->list[2*index+2]) {
        swap(this->list[index], this->list[2*index+2]);
        siftDown(2*index + 2);
    }
}

void MaxHeap::siftUp(int index) {
    if (index == 0) {
        return;
    }
    if (this->list[index] > this->list[index/2-1]) {
        swap(this->list[index], this->list[index/2-1]);
        siftUp(this->list[index/2-1]);
    }
}

void MaxHeap::getRandomArray() {
    srand(3663);
    int temp;
    for (int i = 0; i < this->size; i++) {
        temp = rand();
        this->list[i] = temp;
    }
}

void MaxHeap::heapSort() {
    int temp[this->size];
    for (int i = 0; i < this->capacity; i++) {
        temp[i] = extractMax();
    }
    for (int i = 0; i < this->capacity; i++) {
        this->list[i] = temp[i];
    }
    this->size = this->capacity;
}

int MaxHeap::getSize() const {
    return this->size;
}

void MaxHeap::displayList() const {
    for (int i = 0; i < this->size - 1; i++) {
        if (i % 5 == 0){
            cout << endl;
        }
        cout << this->list[i] << " ";
    }
}