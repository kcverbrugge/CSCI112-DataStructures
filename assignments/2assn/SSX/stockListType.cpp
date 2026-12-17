#include "stockListType.h"

stockListType::stockListType(int size) : arrayListType(size) {
    this->maxSize = size;
    sortIndicesGainLoss = new int[this->maxSize];
    for (int i = 0; i < this->maxSize; i++) {
        sortIndicesGainLoss[i] = i;
    }
}

stockListType::stockListType() {
    this->maxSize = 100;
    sortIndicesGainLoss = new int[this->maxSize];
    for (int i = 0; i < this->maxSize; i++) {
        sortIndicesGainLoss[i] = i;
    }
}

void stockListType::displayAscending() {
    int temp;
    for (int i = 0; i < this->length; i++) {
        for (int j = i+1; j < this->length; j++) {
            if (this->list[this->sortIndicesGainLoss[j]] < this->list[this->sortIndicesGainLoss[i]]) {
                temp = this->sortIndicesGainLoss[i];
                this->sortIndicesGainLoss[i] = this->sortIndicesGainLoss[j];
                this->sortIndicesGainLoss[j] = temp;
            }
        }
    }

    displayColumns();
    for (int i = 0; i < this->length; i++) {
        cout << this->list[sortIndicesGainLoss[i]] << endl;
    }
}

void stockListType::displayDescending() {
    int temp;
    for (int i = this->length-1; i >= 0; i--) {
        for (int j = this->length-1; j >= 0; j--) {
            if (this->list[sortIndicesGainLoss[i]] < this->list[sortIndicesGainLoss[j]]) {
                temp = this->sortIndicesGainLoss[i];
                this->sortIndicesGainLoss[i] = this->sortIndicesGainLoss[j];
                this->sortIndicesGainLoss[j] = temp;
            }
        }
    }

    displayColumns();
    for (int i = 0; i < this->length; i++) {
        cout << this->list[sortIndicesGainLoss[i]] << endl;
    }
}

void stockListType::displayAlphabetically() {
    int temp;
    for (int i = this->length-1; i >= 0; i--) {
        for (int j = this->length-1; j >= 0; j--) {
            if (this->list[sortIndicesGainLoss[i]].getStockSymbol() > this->list[sortIndicesGainLoss[j]].getStockSymbol()) {
                temp = this->sortIndicesGainLoss[i];
                this->sortIndicesGainLoss[i] = this->sortIndicesGainLoss[j];
                this->sortIndicesGainLoss[j] = temp;
            }
        }
    }

    displayColumns();
    for (int i = 0; i < this->length; i++) {
        cout << this->list[sortIndicesGainLoss[i]] << endl;
    }
}

void stockListType::displayColumns() {
    cout << "***************" << "Aussie Foreign Investor's Heaven" << "****************" << endl;
    cout << "***********************" << "Financial Report" << "***********************" << endl;

    cout << fixed << setprecision(2) << "Symbol" << "\t" << "Open" << "\t" << "Close" << "\t" << "High" << "\t" << "Low" << "\t" << "P.Close" << "\t" << "%" << "gain" << "\t" << "Volume" << endl;
    cout << setfill('-') << setw(62) << "" << endl;;

}

void stockListType::displayTotalAssets() {
    double total;
    for (int i = 0; i < this->length; i++) {
        total += this->list[i].calcTotalAssets();
    }
    cout << "AU$" << total ;
}

stockListType::~stockListType() {
    delete [] sortIndicesGainLoss;
}