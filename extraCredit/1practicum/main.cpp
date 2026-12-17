#include <iostream>
#include <string>
#include "practicum.h"

using namespace std;

void findSmallest(int*, int*, int*);

int main() {
    int *numArray[3];
    int n1, n2, n3;
    int *num1;
    int *num2;
    int *num3;

    cout << "Please enter three integers seperated by a space:";
    cin >> n1 >> n2 >> n3;

    num1 = &n1;
    num2 = &n2;
    num3 = &n3;

    findSmallest(num1, num2, num3);

    numArray[0] = num1;
    numArray[1] = num2;
    numArray[2] = num3;

    cout << *num1 << " " << *num2 << " " << *num3 << endl;

    return 0;
}

void findSmallest(int* a, int* b, int* c) {
    int tempvar;
    if (a > b && a > c) {
        tempvar = *c;
        *c = *a;
        *a = tempvar;    
    } else if (a > b) {
        tempvar = *b;
        *b = *a;
        *a = tempvar;
    } if (b > c) {
        tempvar = *c;
        *c = *b;
        *b = tempvar;
    }    
    return;
}