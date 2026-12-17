#include <iostream>

using namespace std;

void findSmallest(int* a, int*b, int* c);
void reverse(char* src);
char* strstr(char *s1, char *s2);

int main() {
    //task 1
    int* pInt1;
    int* pInt2;
    int* pInt3;

    int int1 = 6, int2 = 3, int3 = 2;

    pInt1 = &int1;
    pInt2 = &int2;
    pInt3 = &int3;

    cout << pInt1 << endl;

    findSmallest(pInt1, pInt2, pInt3);
    cout << *pInt1 << *pInt2 << *pInt3 << endl;

    //task 3
    char cPntr[7] = {'b', 'o', 's', 'k','o', 'k', '\0'};


    //reverse(cPntr);

    //task4
    char cPntr2[3] = {'s', 'k', '\0'};

    char* cPntr3 = strstr(cPntr2, cPntr);
    cout << &cPntr3 << ' ' << &cPntr << endl;
    return 0;

}

void findSmallest(int* a, int* b, int* c) {
    int tempVar;
    if (*a < *b && *a < *c) {
        if (*b > *c) {
            tempVar = *b;
            *b = *c;
            *c = tempVar;
        } 
    } else if (*b < *c && *b < *a) {
        tempVar = *a;
        *a = *b;
        *b = tempVar;
        if (*b > *c) {
            tempVar = *b;
            *b = *c;
            *c = tempVar;
        }
    } else if (*c < *b && *c < *a) {
        tempVar = *a;
        *a = *c;
        *c = tempVar;
        if (*b > *c) {
            tempVar = *b;
            *b = *c;
            *c = tempVar;
        }
    }
}

void reverse(char* src) {
    int counter = 0;
    while (*src != '\0') {
        src++;
        counter++;
    }
    cout << "Counter: " << counter << endl;
    while (counter >= 0) {
        cout << *src;
        src--;
        counter--;
    }
    cout << endl;
}

char* strstr(char *s1, char *s2) {
    int str1Size = 0;
    int str2Size = 0;
    bool strChecker = false;
    char* memLoc;
    
    while (*s1 != '\0') {
        s1++;
        str1Size++;
    }
    while (*s2 != '\0') {
        s2++;
        str2Size++;
    }

    for (int i = 0; i < str1Size; i++) {
        s1--;
    }

    for (int i = 0; i < str2Size; i++) {
        s2--;
    }
    
    if (str1Size > str2Size) {
        cout << s1 << " is larger than " << s2 << ", therefore there is no way it is in " << s2 << "." << endl;
        return NULL;
    } else {
        for (int i = 0; i <= (str2Size - str1Size); i++) {
            for (int j = 0; j < str1Size; j++) {
                if (*(s1+j) != *(s2+j)) {
                    strChecker = false;
                    break;
                } else {
                    strChecker = true;
                }
            }
            if (strChecker == true) {
                memLoc = s2;
                break;
            }
            s2++; 
        }
        if (strChecker == false) {
            cout << "Returning null..." << endl;
            return NULL;
        } else {
            cout << &memLoc << ' ' << &s2 << endl;

            return memLoc;
        }
    
    }
}
