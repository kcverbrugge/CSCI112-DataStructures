/*
Author: Kyle Verbrugge
Program Description: Main to test the classes unorderedArrayListType and arrayListType.
*/

#include "arrayListType.h"
#include "unorderedArrayListType.h"

using namespace std;

int main() {
    unorderedArrayListType<int> intUnorderedArray(5);
    arrayListType<int> intListType(5);
    for (int i = 0; i < intUnorderedArray.maxListSize()-1; i++) {
        intUnorderedArray.insertEnd(5);
    }
    for (int i = 0; i < intListType.maxListSize()-1; i++) {
        intListType.insertEnd(5);
    }
    int testInt = 5;
    int testInt2 = 2;
    int testInt3 = 1;
    int loc = 1;

    cout << "intUnorderedArray List Size: " << intUnorderedArray.listSize() << "\t intListType List Size: " << intListType.listSize() << endl << endl;

    cout << "intUnorderedArray Max List Size: " << intUnorderedArray.maxListSize() << "\t intListType List Size: " << intListType.maxListSize() << endl << endl;

    cout << "Contents of intUnorderedArray: ";
    intUnorderedArray.print();
    cout << "Contents of intListType:";
    intListType.print();
    cout << endl;

    if (intUnorderedArray.isEmpty()) {
        cout << "intUnorderedArray is empty." << endl;
    } else {
        cout << "intUnorderedArray is not empty." << endl;
    }

    if (intListType.isEmpty()) {
        cout << "intListType is empty." << endl;
    } else {
        cout << "intListType is not empty." << endl;
    }
    cout << endl;

    if (intUnorderedArray.isFull()) {
        cout << "intUnorderedArray is full." << endl;
    } else {
        cout << "intUnorderedArray is not full." << endl;
    }

    if (intListType.isFull()) {
        cout << "intListType is full." << endl;
    } else {
        cout << "intListType is not full." << endl;
    }
    cout << endl;

    if (intUnorderedArray.isItemAtEqual(loc, testInt)) {
        cout << testInt << " is at location " << loc << endl;
    } else {
        cout << testInt << "is not at location " << loc << endl;
    }

    if (intListType.isItemAtEqual(loc, testInt)) {
        cout << testInt << " is at location " << loc << endl;
    } else {
        cout << testInt << " is not at location " << loc << endl;
    }
    cout << endl;

    intUnorderedArray.insertAt(loc, testInt2);
    cout << "Contents of intUnorderedArray after inserting " << testInt2 << " at location " << loc << ": ";    
    intUnorderedArray.print();

    intListType.insertAt(loc, testInt2);
    cout << "Contents of intListType after inserting " << testInt2 << " at location " << loc << ": ";
    intListType.print();
    cout << endl;

    intUnorderedArray.removeAt(loc);
    cout << "Contents of intUnorderedArray after removing the item at location " << loc << ": ";
    intUnorderedArray.print();

    intListType.removeAt(loc);
    cout << "Contents of intListType after removing the item at location " << loc << ": ";
    intListType.print();
    cout << endl;

    intUnorderedArray.retreiveAt(loc, testInt2);
    cout << "testInt2 after retrieving the element at location " << loc << " from intUnorderedArray: " << testInt2 << endl;

    intListType.retreiveAt(loc, testInt2);
    cout << "testInt2 after retrieving the element at location " << loc << " from intListType: " << testInt2 << endl;
    cout << endl;

    intUnorderedArray.replaceAt(loc, testInt3);
    cout << "intUnorderedArray after replacing location " << loc << " with " << testInt3 << ": ";
    intUnorderedArray.print();

    intListType.replaceAt(loc, testInt3);
    cout << "intListType after replacing location " << loc << " with " << testInt3 << ": ";
    intListType.print();
    cout << endl;

    intUnorderedArray.remove(testInt);
    cout << "intUnorderedArray after removing " << testInt << ": ";
    intUnorderedArray.print();

    intListType.remove(testInt);
    cout << "intListType after removing " << testInt << ": ";
    intListType.print();
    cout << endl;

    intUnorderedArray.clearList();
    cout << "intUnorderedArray after clearing list: ";
    intUnorderedArray.print();

    intListType.clearList();
    cout << "intListType after clearing list: ";
    intListType.print();

    return 0;
}