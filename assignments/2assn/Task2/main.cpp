/*
Author: Kyle Verbrugge
Program Description: This program is purposed to test the interaction
between the arrayListType class and my stockType class.
*/
#include <iostream>
#include <string>
#include <fstream>
#include "stockListType.h"

using namespace std;

int main() {
    arrayListType<int> orderedIntArray(5);
    stockListType stockArray(7);
    ifstream fin;
    fin.open("stockdata.txt");
    if (fin.is_open()) {
        while (!fin.eof()) {
            stockType temp;
            fin >> temp;
            stockArray.insertEnd(temp);
        }
    } else {
        cout << "File did not open, get better at programming nerd." << endl;
    }
    for (int i = 0; i < orderedIntArray.maxListSize(); i++) {
        orderedIntArray.insertEnd(i);
    }
    cout << "Ascending percentage gain: " << endl;
    stockArray.displayAscending();
    cout << "Descending percentage gain: " << endl;
    stockArray.displayDescending();
    cout << "Alphabetically ordered: " << endl;
    stockArray.displayAlphabetically();

    return 0;
}