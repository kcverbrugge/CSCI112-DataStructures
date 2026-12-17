#include <iostream>
#include "list.h"
#include <fstream>
#include <cstdlib>

using namespace std;

const int CHECKTIME = 10;
const int CASHTIME = 30;

int main(int argc, const char* argv[]) {
    int numOfCust = 0;
    int currentCustomer = 0;
    int currentArrive = 0;
    char currentPay = '\0';
    char pay;
    long time = 0;
    int totalTime = 0, cashierBusy = 0, nextLeaveTime = 0, nextArrivalTime = 0;

    fstream fstr;

    initialise();
    fstr.open("Ass2.dat");
    if (!fstr.good()) {
        cerr << "Cannot open file requested";
        exit(1);
    }

    fstr >> nextArrivalTime;
    while (1) {
        if (cashierBusy) {
            if (nextArrivalTime < nextLeaveTime) {
                time = nextArrivalTime;
                fstr >> pay;
                cout << time << ":\tCustomer" << ++currentCustomer << " arrives and joins the line\n";
                Add(currentCustomer, nextArrivalTime, pay);
                fstr >> nextArrivalTime;
                if (fstr.eof()) {

                    nextArrivalTime = 9999999; //sentinal
                }
            } else {
                //clock needs to keep moving;
                time = nextLeaveTime;
                cout << time << ":\tCustomer" << currentCustomer << " is finished being served\n";
                if (currentPay == 'C') {
                    cout << "\tand rejoins the line\n";
                    Add(currentCustomer, currentArrive, '$');
                } else {
                    totalTime += time - currentArrive;
                }
                if (Remove(currentCustomer, currentArrive, currentPay)) {
                    cout << "\tCustomer " << currentCustomer << " starts being served!\n";
                    if (currentPay == 'C') {
                        cout << "\tand has a check\n";
                        nextLeaveTime = (int)(time+CHECKTIME);
                    } else {
                        nextLeaveTime = (int)(time+CASHTIME);
                    }
                } else {
                    cashierBusy = 0;
                    }
                }
            } else {
                time = nextArrivalTime;
                if (time == 9999999) { //no more custs, simulation is done
                    cout << "\t End Simulation\n";
                    cout << "\t There were " << numOfCust << " customers\n";
                    cout << "\t Average time in office = " << double(totalTime/numOfCust) << endl;
                    return 0;
                }
                cout << time << ":\tCustomer " << currentCustomer << " arrives and starts being served.";
                numOfCust = currentCustomer;
                fstr>>currentPay>>nextArrivalTime;
                if(fstr.eof()) {
                    nextArrivalTime = 9999999;
                }
                currentArrive = (int)time;
                if (currentPay == 'C'){
                    cout << "\tand has a check\n";
                    nextLeaveTime = (int)(time+CHECKTIME);
                } else {
                    nextLeaveTime = (int)(time+CHECKTIME);
                }
                cashierBusy = 1;
            }
        } 
    return 0;
    }



