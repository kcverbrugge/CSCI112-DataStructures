/*
Author: Kyle Verbrugge
Program Description: Header file for the class stockType, which contains characteristics of a stock.
*/

#pragma once
#include <string>
#include <iomanip>
#include <iostream>

using namespace std;

class stockType {
    public:
        const bool operator<(const stockType& otherStock);
        const bool operator<=(const stockType& otherStock);
        const bool operator>(const stockType& otherStock);
        const bool operator>=(const stockType& otherStock);
        const bool operator==(const stockType& otherStock);
        const bool operator!=(const stockType& otherStock);
        friend ostream& operator<<(ostream& out, const stockType& stock);
        friend istream& operator>>(istream& in, stockType& stock);

        stockType();
        stockType(string stSym, double stShr, double opPr, double clPr, double hiPr, double loPr, double prCl);

        void setStockInfo(string stSym, int stShr, double opPr, double clPr, double hiPr, double loPr, double prCl);
        void setStockSymbol(string stSym);
        void setStockShares(int stShr);
        void setOpenPrice(double opPr);
        void setClosePrice(double clPr);
        void setHighPrice(double hiPr);
        void setLowPrice(double loPr);
        void setPrevClose(double clPr);

        string getStockSymbol() const;
        int getStockShares() const;
        double getOpenPrice() const;
        double getClosePrice() const;
        double getHighPrice() const;
        double getLowPrice() const;
        double getPrevClose() const;
        double getPercentGain() const;

        double calcTotalAssets();
        double calcPercentGain();
        void printPercentGain();
        void printStock();

    private:
        string stockSymbol;
        int stockShares;
        double openPrice;
        double closePrice;
        double highPrice;
        double lowPrice;
        double prevClose;
        double percentGain;
};