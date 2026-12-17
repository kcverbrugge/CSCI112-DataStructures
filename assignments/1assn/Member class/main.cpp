#include <iostream>
#include "memberType.h"
#include <fstream>

using namespace std;

void showMenu2();
void showSubMenu();
void printMemberData(memberType members[], int memberCount);
void searchMemberData(memberType members[], int memberCount, string, int&);
void getMemberFromFile(memberType members[], int& numberOfMembers);

int main(int argc, char *argv[]) {
    int choice = 0;
    int numOfMembers;
    memberType members[100];
    getMemberFromFile(members, numOfMembers);
    showMenu2();
    cin >> choice;
    cin.ignore();
    while (true) {
        string str, str2;
        int i;
        switch(choice) {
            case 1:
                printMemberData(members, numOfMembers);
                break;
            
            case 2: 
                cout << "Please enter the member ID: ";
                cin >> str;
                cin.ignore();
                searchMemberData(members, numOfMembers, str, i);
                if (i == -1) {
                    cout << "Sorry, that member ID doesn't exist in our database" << endl;
                } else {
                    cout << "This member does exist, here is their information: " << endl;
                    members[i].printInfo();
                }
                
                break;
            
            case 3:
                cout << "Please enter the member ID: ";
                cin >> str;
                cin.ignore();
                searchMemberData(members, numOfMembers, str, i);
                if (i == -1) {
                    cout << "Sorry, that member ID doesn't exist in our database" << endl;
                } else {
                    str.clear();
                    cout << "Please enter the first and last name seperated by a space: ";
                    cin >> str >> str2;
                    cin.ignore();
                    members[i].setName(str, str2);    
                }
                break;
            
            case 4:
                cout << "Please enter the member ID: ";
                cin >> str;
                cin.ignore();
                searchMemberData(members, numOfMembers, str, i);
                if (i == -1) {
                    cout << "Sorry, that member ID doesn't exist in our database" << endl;
                } else {
                    cout << "This member has spent $" << members[i].getTotalAmountSpent() << " on books." << endl;
                }

                break;

            case 5:
                cout << "Please enter the member ID: ";
                cin >> str;
                cin.ignore();
                searchMemberData(members, numOfMembers, str, i);
                if (i == -1) {
                    cout << "Sorry, that member ID doesn't exist in our database" << endl;
                } else {
                    cout << "This member has purchased " << members[i].getBooksPurchased() << " books" << endl;
                }//see amount of of books purchased
                break;
            
            case 9:
                cout << "Goodbye..." << endl;
                return 0;
            default:
                cout << "Invalid choice, please enter a number corresponding to the menu options: ";
                break;
        }
        cout << "Please enter to go back to the menu...";
        cin.get();
        showMenu2();
        cin >> choice;
        cin.ignore();
    }
    return 0;
}

void showMenu2() {
    cout<<"| Welcome to Rock's Members |"<<endl;
    cout<<"To make a selection enter the number "<<endl;
    cout<<"Choose:"<<endl;
    cout<<" 1 Print a list of all members."<<endl;
    cout<<" 2 Check if member ID exists "<<endl;
    cout << " 3 Change a member's name" << endl;
    cout<< " 4 See member's amount spent"<<endl;
    cout<<" 5 See amount of books purchased by member"<<endl;
    cout<<" 9 Exit program"<<endl;
    cout<<"Choice: ";
    return;
}
void showSubMenu() {
    return;
}
void printMemberData(memberType members[], int memberCount) {
    for (int i = 0; i < memberCount; i++){
        members[i].printInfo();
    }
    return;
}
void searchMemberData(memberType members[], int memberCount, string ID, int &loc) {
    loc = -1;
    for(int i = 0; i < memberCount; i++)
    {
        if(members[i].isMemberID(ID))
        {
            loc = i;
            break;
        }
    }
    return;
}
void getMemberFromFile(memberType members[], int& numberOfMembers) {
    string tempVar;
    string mID, fName, lName;
    double aSpent;
    int bPurchased;
    fstream fin;
    fin.open("memberData.txt");

    if (fin.is_open()) {
        fin >> tempVar;
        numberOfMembers = stoi(tempVar);
        while (getline(fin, tempVar)){
            for (int i = 0; i < numberOfMembers; i++) {
                tempVar.clear();
                getline(fin, mID);
                fin >> fName >> lName;
                fin.ignore();
                getline(fin, tempVar);
                bPurchased = stoi(tempVar);
                tempVar.clear();
                getline(fin, tempVar);
                aSpent = stod(tempVar);
                members[i].setMemberInfo(mID, fName, lName, bPurchased, aSpent);
            }
        }
        fin.close();
    }
    return;
}
