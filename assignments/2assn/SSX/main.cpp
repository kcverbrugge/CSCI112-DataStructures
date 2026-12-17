/*
Author: Kyle Verbrugge
Program Description: This program brings everything together to allow
an user to input the name of a file to read in stock information. Then, 
display the order of the stock alphabetically (by symbol) and percent gain.
Thus, hopefully completing the assignment.
*/

#include "stockListType.h"
#include <fstream>
using namespace std;

void getStockData(stockListType &stckArr, string fin);

int main() {
    int fileLines = 0;
    string fileName;
    string buffer;
    ifstream fin;

    cout << "Enter the text file containing the stock information: ";
    cin >> fileName;
    cin.ignore();

    fin.open(fileName);
    while (!fin.eof()) {
        getline(fin, buffer);
        fileLines++;
    }
    fin.close();
    

    stockListType stockArray(fileLines);
    getStockData(stockArray, fileName);

    cout << "Displaying by alphabetical order:" << endl;
    stockArray.displayAlphabetically();
    cout << "Closing Assets:\t";
    stockArray.displayTotalAssets();
    cout << endl << setw(62) << setfill('*') << "" << endl << endl;

    cout << "Displaying by percent gain: " << endl;
    stockArray.displayDescending();
    cout << "Closing Assets:\t";
    stockArray.displayTotalAssets();
    cout << endl << setw(62) << setfill('*') << "" << endl << endl;


    return 0;


}

void getStockData(stockListType &stckArr, string fileName) {
    ifstream fin;
    fin.open(fileName);

    while (!fin.eof()) {
        stockType tempStockArray;
        fin >> tempStockArray;
        stckArr.insertEnd(tempStockArray);
    }

    fin.close();
    
}
