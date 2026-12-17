/*
Author: Kyle Verbrugge
Program Description: Tests the efficiency of two sorting methods for lists.
*/

#include <list>
#include <vector>
#include <iostream>
#include <algorithm>
#include <chrono>

using namespace std;

void vectorSort(list<int> &somList);
void displayList(list<int>&);
void displayVector(vector<int>&);

int main(int argc, char* argv[]) {
    srand(time(0));
    list<int> intList;
    list<int> intList2;

    cout << "Generating random values for intList and intList2..." << endl;
    for (int i = 0; i < 1737; i++) {
        intList.push_back(rand());
        intList2.push_back(rand());
    }

    auto listSortStart = chrono::steady_clock::now(); 

    cout << "Sorting intList..." << endl;
    intList.sort();

    auto listSortEnd = chrono::steady_clock::now(); 

    // displayList(intList);
    cout << endl;

    auto vectorSortStart = chrono::steady_clock::now(); 

    cout << "Sorting intList2 using vectorSort..." << endl;
    vectorSort(intList2);
    cout<< endl;

    auto vectorSortEnd = chrono::steady_clock::now(); 

    // displayList(intList2);
    cout << endl;

    cout << "Time elapsed in microseconds sorting using list.sort(): " << chrono::duration_cast<chrono::microseconds>(listSortEnd-listSortStart).count() << endl;

    cout << "Time elapsed in microseconds sorting using vectorSort: " << chrono::duration_cast<chrono::microseconds>(vectorSortEnd-vectorSortStart).count() << endl;
}

void vectorSort(list<int> &somList) {
    vector<int> v(somList.begin(), somList.end());
    sort(v.begin(), v.end());

    somList.clear();

    for (size_t i = 0; i < v.size(); i++) {
        somList.push_back(v[i]);
    }
}

void displayList(list<int> &somList) {
    int counter = 0;
    for (auto ele: somList) {
        counter++;
        cout << ele << "\t";
        if (counter%5 == 0) {
            cout << endl;
        }
    }
}

void displayVector(vector<int> &somVec) {
    int counter = 0;
    for (auto ele: somVec) {
        counter++;
        cout << ele << "\t";
        if (counter%5 == 0) {
            cout << endl;
        }
    }
}




