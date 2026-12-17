/*
Author: Kyle Verbrugge
Program Description: This program is purposed with testing the time difference between merge sorting and heap sorting.
*/

#include "HeapSort.h"
#include <chrono>
#include <string>

void merge(int arr[], int l, int m, int r);
void mergeSort(int arr[], int l, int r);
void displayArray(int arr[], int size);

int sizeOfArray = 10;

int main() {
    srand(3663);
    MaxHeap heapList(sizeOfArray);
    heapList.getRandomArray();

    auto HeapSortStart = chrono::steady_clock::now();

    for (int i = sizeOfArray/2-1; i >= 0; i--) {
        heapList.siftDown(i);
    }

    cout << "After making heap: ";
    heapList.displayList();
    cout << endl;

    heapList.heapSort();

    cout << "After sorting heap: ";
    heapList.displayList();
    cout << endl;

    auto HeapSortEnd = chrono::steady_clock::now();
    cout << "Heap sorting time in microseconds: " << chrono::duration_cast<chrono::microseconds>(HeapSortEnd-HeapSortStart).count() << endl;

    int mergeArray[sizeOfArray];
    for (int i = 0; i < sizeOfArray; i++) {
        mergeArray[i] = rand();
    }

    auto MergeSortStart = chrono::steady_clock::now();

    mergeSort(mergeArray, 0, sizeOfArray-1);

    displayArray(mergeArray, sizeOfArray);
    cout << endl;

    auto MergeSortEnd = chrono::steady_clock::now();
    cout << "Merge sorting time in microseconds: " << chrono::duration_cast<chrono::microseconds>(MergeSortEnd-MergeSortStart).count() << endl;



    return 0;
}

void merge(int arr[], int l, int m, int r) {
    int i = l; //starting index for left sub-array
    int j = m+1; //starting for right sub array
    int k = l; //starting index for temp array

    int temp[sizeOfArray]; //make a copy array to store ordered array elements into

    while (i <= m && j <= r) { //while left index is less than the middle index (the whole left subarray) and while the index is still in the right subtree
        if (arr[i] >= arr[j]) { //compare the left subtree with the right subtree
            temp[k] = arr[i]; //store the greatest value into temp
            i++, k++; //increment the index for the temp array and the left subarray
        } else {
            temp[k] = arr[j];
            j++, k++;
        }
    }

    while (i <= m) { //in case that the left subarray is larger than the right subarray, get the rest of the left subarray values
        temp[k] = arr[i]; //copying all elements from left sub array 
        i++, k++;
    }

    while (j <= r) { //in case that right subarray is larger than the left subarray, get the leftover elements in the array.
        temp[k] = arr[j];
        j++, k++;
    }

    for (int e = l; e <= r; e++) {
        arr[e] = temp[e]; //copy all the temp values into actual array, completing the sort.
    }
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l+r)/2;
        mergeSort(arr, l, m); //break down array into sub-arrays while the left index is less than the right index (it should go until each sub-array has two elements)
        mergeSort(arr, m+1, r);
        merge(arr, l, m, r); //this does all the comparisons
    }
}


void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i % 5 == 0) {
            cout << endl;
        }
        cout << arr[i] << " ";
    }
}




