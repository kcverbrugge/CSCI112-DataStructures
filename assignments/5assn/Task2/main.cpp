/*
Author: Kyle Verbrugge
Program Description: Takes city names from two texts files, merges them into a vector and list, sorts and removes any duplicates.
*/

#include <list>
#include <vector>
#include <iostream>
#include <algorithm>
#include <fstream>
#include <string>

using namespace std;

void vectorSort(list<string> &somList);
void displayList(list<string>&);
void displayVector(vector<string>&);
void getDataFromFile(list<string> &strList, string &file);
void getDataFromFile(vector<string> &strList, string &file);


int main(int argc, char* argv[]) {
    list<string> cityList1;
    list<string> cityList2;
    string file1 = "in1.txt";
    string file2 = "in2.txt";
//lists
    getDataFromFile(cityList1, file1);
    getDataFromFile(cityList2, file2);
    
    cityList1.sort();
    cityList2.sort();

    cityList1.merge(cityList2);

    cityList1.unique();
    displayList(cityList1);
    cout << endl;

//vectors
    vector<string> cityV1;
    vector<string> cityV2;
    vector<string>::iterator ptr;

    getDataFromFile(cityV1, file1);
    getDataFromFile(cityV2, file2);

    vector<string> mergedCityV(cityV1.size()+cityV2.size());

    sort(cityV1.begin(), cityV1.end());
    sort(cityV2.begin(), cityV2.end());
 
    merge(cityV1.begin(), cityV1.end(), cityV2.begin(), cityV2.end(), mergedCityV.begin());

    ptr = unique(mergedCityV.begin(), mergedCityV.end());
    mergedCityV.resize(distance(mergedCityV.begin(), ptr));

    displayVector(mergedCityV);
    cout << endl;
}

void vectorSort(list<string> &somList) {
    vector<string> v(somList.begin(), somList.end());
    sort(v.begin(), v.end());

    somList.clear();

    for (size_t i = 0; i < v.size(); i++) {
        somList.push_back(v[i]);
    }
}

void displayList(list<string> &somList) {
    for (auto ele: somList) {
        cout << ele << "\n";
    }
}

void displayVector(vector<string> &somVec) {
    for (auto ele: somVec) {
        cout << ele << "\n";
    }
}

void getDataFromFile(list<string> &strList, string &file) {
    fstream fin;
    string temp;
    fin.open(file);
    if (fin.is_open()) {
        while (!fin.eof()) {
            getline(fin, temp);
            strList.push_back(temp);
        }
    }
    fin.close();
}

void getDataFromFile(vector<string> &strList, string &file) {
    fstream fin;
    string temp;
    fin.open(file);
    if (fin.is_open()) {
        while (!fin.eof()) {
            getline(fin, temp);
            strList.push_back(temp);
        }
    }
    fin.close();
}




