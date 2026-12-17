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
#include "myStack.h"
#include "infixToPostfix.h"
  
using namespace std; 

int main(int argc, const char * argv[])
{
    string fileName = "run_log.txt";
    ofstream outFile;
    outFile.open(fileName, ios::out);

    streambuf* stream_buffer_file = outFile.rdbuf();
    streambuf* stream_buffer_cerr = cerr.rdbuf();
    cerr.rdbuf(stream_buffer_file); //makes cerr output into run_log.txt
    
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
    try {
        cout << "Enter an Infix expression followed by a semicolon:\n";
        getline(cin, infix);
        InfixExp.getInfix(infix);
        InfixExp.showInfix();
        InfixExp.showPostfix();
        cout << endl;
        outFile.close();
    }
   

    catch (...) { //catch anything else that is thrown by "new"
        cout << "Exiting program..." << endl;
        cerr.rdbuf(stream_buffer_cerr);
        exit(1);
    }  
    cerr.rdbuf(stream_buffer_cerr);

    return 0;
}
