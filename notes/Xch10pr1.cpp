#include <iostream>
#include <string>

using namespace std;

bool isAnagram(const string& s1, const string& s2);

int main () {
    string str1, str2;

    cout << "Enter a string s1: ";
    cin >> str1;
    cout << "Enter a string s2: ";
    cin >> str2;

    if (isAnagram(str1, str2) == true) {
        cout << "are anagrams" << endl;
    } else {
        cout << "are not anagrams" << endl;

    }

    return 0;
}

bool isAnagram(const string& s1, const string& s2) {
    if (s1.length() != s2.length()) {
        return false;
    } else {
        bool hasSameLetter = true;
        int size = (int)s1.length();
        long unsigned int locationArray[size];
        for (long unsigned int i = 0; i < s1.length(); i++) {
            for (long unsigned int j = 0; j < s1.length(); j++) {
                if (s1[i] == s2[j]) {
                    hasSameLetter = true;
                    for (long unsigned int k = 0; k < s1.length(); k++) {
                        if (j == locationArray[k]) {
                            hasSameLetter = false;
                            break;
                        }
                    }
                    if (hasSameLetter == true) {
                        locationArray[i] = j;
                        break;
                    }
                } else {
                    hasSameLetter = false;
                }
            }
            if (hasSameLetter == false) {
                break;
            }
        }
        return hasSameLetter;
    }
}

// int main () {
//     string str1, str2;

//     cout << "Enter a string s1: ";
//     cin >> str1;
//     cout << "Enter a string s2: ";
//     cin >> str2;

//     if (isAnagram(str1, str2)) {
//         cout << str1 << " and " << str2 << " are anagrams" << endl;
//     } else {
//         cout << str1 << " and " << str2 << " are not anagrams" << endl;

//     }

//     return 0;
// }

// bool isAnagram(const string& s1, const string& s2) {
//     if (s1.length() != s2.length()) {
//         return false;
//     } else {
//         bool hasSameLetter = true;
//         int size = s1.length();
//         int locationArray[size];
//         for (int  i = 0; i < size; i++) {
//             for (int  j = 0; j < size; j++) {
//                 if (s1[i] == s2[j]) {
//                     hasSameLetter = true;
//                     for (int  k = 0; k < size; k++) {
//                         if (j == locationArray[k]) {
//                             hasSameLetter = false;
//                             break;
//                         }
//                     }
//                     if (hasSameLetter == true) {
//                         locationArray[i] = j;
//                         break;
//                     }
//                 } else {
//                     hasSameLetter = false;
//                 }
//             }
//             if (hasSameLetter == false) {
//                 break;
//             }
//         }
//         return hasSameLetter;
//     }
// }