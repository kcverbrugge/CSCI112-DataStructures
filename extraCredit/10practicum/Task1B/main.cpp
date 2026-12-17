//
//
//  InfixPostfix
//
//  Created by Antoun, Sherine on 11/11/21.
//  Copyright © 2021 Antoun, Sherine. All rights reserved.
//  Main program infix to postfix
 
#include <iostream>
#include <fstream>
#include <string>
#include "infixToPostfix.h"
  
using namespace std; 

int main(int argc, const char * argv[])
{
    string fileName = "run_log.txt";
    ofstream outFile;
    streambuf* stream_buffer_file = outFile.rdbuf();
    streambuf* stream_buffer_cerr = cerr.rdbuf();
    cerr.rdbuf(stream_buffer_file); 
    outFile.open(fileName, ios::out);
    
    infixToPostfix  InfixExp;
    string infix;

/*
    ifstream infile;

    infile.open("infixData.txt");

    if (!infile)
    {
        cout << "Cannot open input file. Program terminates!!!" << endl;
        return 1;
    }

    getline(infile, infix);

    while (infile)
    {
        InfixExp.getInfix(infix);
        InfixExp.showInfix();
        InfixExp.showPostfix();
        cout << endl;

        getline(infile, infix);
    }

    infile.close();
*/
    cout << "Enter an Infix expression followed by a semicolon:\n";
    getline(cin, infix);
    InfixExp.getInfix(infix);
    InfixExp.showInfix();
    InfixExp.showPostfix();
    cout << endl;
    cerr.rdbuf(stream_buffer_cerr);
    outFile.close();
    return 0;
}
