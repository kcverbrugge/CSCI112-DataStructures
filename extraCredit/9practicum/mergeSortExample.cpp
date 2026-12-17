#include <iostream>

using namespace std;
//merge function

void merge(int arr[], int l, int m, int r) {
    int i = l; //starting index for left sub-array
    int j = m+1; //starting for right sub array
    int k = l; //starting index for temp array

    int temp[5];

    while (i <= m && j <= r) {
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++, k++;
        } else {
            temp[k] = arr[j];
            j++, k++;
        }
    }

    while (i <= m) {
        temp[k] = arr[i]; //copying all elements from left sub array 
        i++, k++;
    }

    while (j <= r) {
        temp[k] = arr[j];
        j++, k++;
    }

    for (int e = l; e <= r; e++) {
        arr[e] = temp[e];
    }
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l+r)/2;
        mergeSort(arr, l, m);
        mergeSort(arr, m+1, r);
        merge(arr, l, m, r);
    }
}

int main() {
    srand(time(0));
    int myarr[5];
    for (int i = 0; i < 5; i++) {
        myarr[i] = rand();
    }

    cout << "Before merge sort: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << myarr[i] << " ";
    }
    cout << endl;

    mergeSort(myarr, 0, 4);

    cout << "After merge sort: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << myarr[i] << " ";
    }



    return 0;
}