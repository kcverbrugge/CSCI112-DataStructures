/* 
Author: Kyle Verbrugge
Program Description: Header file for the class stockListType, inherited by arrayListType, contains new functions that sort from ascending, descending, and alphabetically if needed.
*/
#pragma once
#include "arrayListType.h"
#include "stockType.h"

class stockListType : public arrayListType<stockType> {
    public:
        stockListType(int size = 100);
        stockListType();

        void displayAscending();
        void displayDescending();
        void displayAlphabetically();
        void displayColumns();
        void displayTotalAssets();

        ~stockListType();
    protected:
        int *sortIndicesGainLoss;

};

