#include "myQueue.h"
#include "myStack.h"
#include <string>
#include <iostream>

using namespace std;

bool isPalindrone(Stack<char>, Queue<char>);
Stack<char> convStrToStck(string &sstr);
Queue<char> convStrToQue(string &str);


int main(int argc, char* argv[]) {
    string str1, str2;
    Stack<char> strStack;
    Queue<char> strQueue;
    cout << "Please enter two strings seperated by a space:";
    cin >> str1 >> str2;

    strStack = convStrToStck(str1);
    strQueue = convStrToQue(str2);

    cout << isPalindrone(strStack, strQueue) << endl;

    return 0;
}

bool isPalindrone(Stack<char> stck, Queue<char> que) {
    if (stck.getSize() != que.getSize()) {
        return false;
    } else {
        int size = stck.getSize();
        for (int i = 0; i < size; i++) {
            if (stck.getFrontVal() != que.getFrontVal()) {
                return false;
            }
            stck.popForward();
            que.popForward();
        }
        return true;
    }
}

Stack<char> convStrToStck(string &str) {
    Stack<char> wordStack;
    for (int i = 0; i < str.length(); i++) {
        wordStack.pushForward(str[i]);
    }
    return wordStack;
}
Queue<char> convStrToQue(string &str) {
    Queue<char> wordQueue;
    for (int i = 0; i < str.length(); i++) {
        wordQueue.pushBack(str[i]);
    }
    return wordQueue;
}

