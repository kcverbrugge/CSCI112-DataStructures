/*Minheap example from https://www.youtube.com/watch?v=XrY8z4e5HAk
Steps for heapSort: 1. Have unsorted array 2. Heapify the array 
3. Call extractMin operation to fetch the root of the minHeap 
4. repeat step 3 until all values are extracted.*/

#include <iostream>

using namespace std;

class MinHeap {
    private:
        int capacity;
        int *harr;
        int heap_size;
    public:
        MinHeap(int size) {
            this->capacity = size;
            this->harr = new int[capacity];
            this->heap_size = capacity;
        }
        MinHeap() {
            this->heap_size = 1;
        }
        void getUnsortedArray();
        int extractMin();
        void printArray() const;
        void minHeapify(int index);
        void heapSort();

        ~MinHeap() {
            delete[] harr;
        }
};

void MinHeap::getUnsortedArray() {
    for (int i = 0; i < heap_size; i++) {
        cin >> harr[i];
    }
}
int MinHeap::extractMin() {
    if (heap_size <= 0) {
        return INT16_MAX;
    }
    if (heap_size == 1) { //if there is only one element in heap, return that value
        heap_size--;
        return harr[0];
    }
    int root = harr[0]; //store the root's value (the root should always be the maximum value in the heap);
    harr[0] = harr[heap_size-1]; //make the root the last element
    heap_size--; //decrement the size (gets the previously last element out of array)
    minHeapify(0); //heapifies the list, passing the new roots value down the list again.
    return root; 
}
void MinHeap::printArray() const {
    for (int i = 0;  i < heap_size; i++) {
        cout << harr[i] << " ";
    }
}
void MinHeap::minHeapify(int index) {
    if (index > heap_size/2-1) {
        return;
    }
    if (harr[index] > harr[2*index+1]) {
        swap(harr[index], harr[2*index+1]);
        minHeapify(2*index+1);
    }
    if (harr[index] > harr[2*index+2]) {
        swap(harr[index], harr[2*index+2]);
        minHeapify(2*index+2);

    }
}
void MinHeap::heapSort() {
    int temp[capacity];
    for (int j = 0; j < capacity; j++) {
        temp[j] = extractMin();
        cout << temp[j] << " ";
    }
}

int main() {
    MinHeap heap(5);
    heap.getUnsortedArray();

    heap.printArray();
    cout << endl;

    for (int i = 5/2-1; i >= 0; i--) {
        heap.minHeapify(i);
    }

    heap.printArray();
    cout << endl;

    heap.heapSort();
    cout << endl;

    // heap.printArray();
    // cout << endl;

    return 0;
}