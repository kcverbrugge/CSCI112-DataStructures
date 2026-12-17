/*
Author: Kyle Verbrugge
Program Description: Implements stockType functions.
*/


#include "stockType.h"
using namespace std;

const bool stockType::operator<(const stockType& otherStock) {
    if (this->percentGain < otherStock.percentGain) {
        return true;
    } else {
        return false;
    }
}
const bool stockType::operator<=(const stockType& otherStock) {
    if (this->percentGain <= otherStock.percentGain) {
        return true;
    } else {
        return false;
    }
}

const bool stockType::operator>(const stockType& otherStock) {
    if (this->percentGain > otherStock.percentGain) {
        return true;
    } else {
        return false;
    }
}
const bool stockType::operator>=(const stockType& otherStock) {
    if (this->stockSymbol >= otherStock.stockSymbol) {
        return true;
    } else {
        return false;
    }
}
const bool stockType::operator==(const stockType& otherStock){
    if (this->percentGain == otherStock.percentGain) {
        return true;
    } else {
        return false;
    }
}
const bool stockType::operator!=(const stockType& otherStock){
    if (this->percentGain != otherStock.percentGain) {
        return true;
    } else {
        return false;
    }
}
ostream& operator<<(ostream& out, const stockType& stock) {
    out << fixed << setprecision(2) << stock.stockSymbol << "\t" << stock.openPrice << "\t" << stock.closePrice << "\t" << stock.highPrice << "\t" << stock.lowPrice << "\t" << stock.prevClose << "\t" << stock.percentGain << "%" << "\t" << stock.stockShares;
    return out;
}
istream& operator>>(istream& in, stockType& stock) {
    if (!in.eof()) {
        string sym;
        double opPr;
        double clPr;
        double hiPr;
        double loPr;
        double preCl;
        int stShr;

        in >> sym >> opPr >> clPr >> hiPr >> loPr >> preCl >>  stShr;
        
        stock.setStockInfo(sym, stShr, opPr, clPr, hiPr, loPr, preCl);
    }
    return in;
}

stockType::stockType() {
    this->stockSymbol = "";
    this->stockShares = 0;
    this->openPrice = 0;
    this->closePrice = 0;
    this->highPrice = 0;
    this->lowPrice = 0;
    this->prevClose = 0;
    this->percentGain = 0;
}
stockType::stockType(string stSym, double stShr, double opPr, double clPr, double hiPr, double loPr, double prCl) {
    this->stockSymbol = stSym;
    this->stockShares = stShr;
    this->openPrice = opPr;
    this->closePrice = clPr;
    this->highPrice = hiPr;
    this->lowPrice = loPr;
    this->prevClose = prCl;
    this->percentGain = calcPercentGain();
}

void stockType::setStockInfo(string stSym, int stShr, double opPr, double clPr, double hiPr, double loPr, double prCl) {
    this->setStockSymbol(stSym);
    this->setStockShares(stShr);
    this->setOpenPrice(opPr);
    this->setClosePrice(clPr);
    this->setHighPrice(hiPr);
    this->setLowPrice(loPr);
    this->setPrevClose(prCl);
    this->percentGain = calcPercentGain();
}

void stockType::setStockSymbol(string stSym) {
    this->stockSymbol = stSym;
}

void stockType::setStockShares(int stShr) {
    this->stockShares = stShr;
}
void stockType::setOpenPrice(double opPr) {
    this->openPrice = opPr;
}
void stockType::setClosePrice(double clPr) {
    this->closePrice = clPr;
}
void stockType::setHighPrice(double hiPr) {
    this->highPrice = hiPr;
}
void stockType::setLowPrice(double loPr) {
    this->lowPrice = loPr;
}
void stockType::setPrevClose(double prCl) {
    this->prevClose = prCl;
}

string stockType::getStockSymbol() const {
    return this->stockSymbol;
}

int stockType::getStockShares() const {
    return this->stockShares;
}
double stockType::getOpenPrice() const {
    return this->openPrice;
}
double stockType::getClosePrice() const {
    return this->closePrice;
}
double stockType::getHighPrice() const {
    return this->highPrice;
}
double stockType::getLowPrice() const {
    return this->lowPrice;
}
double stockType::getPrevClose() const {
    return this->prevClose;
}
double stockType::getPercentGain() const {
    return this->percentGain;
}
double stockType::calcTotalAssets() {
    return (this->closePrice*this->stockShares);
}
double stockType::calcPercentGain() {
    return (((this->closePrice - this->prevClose)/this->prevClose)*100);
}
void stockType::printPercentGain(){
    cout << this->percentGain;
}
void stockType::printStock() {
    cout << *this;
}