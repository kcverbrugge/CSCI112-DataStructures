#include <iostream>
#include <string>

using namespace std;

struct student {
    char name[128];
    int age;
    int gender;
    int courseno;
};

int main() {
    student* stuPntr = new student[34];

    if (stuPntr != 0) {
        cout << "The memory has been allocated" << endl;
    } else (
        cout << "New failed to allocate memory" << endl;
    )

    delete[] stuPntr;

    return 0;
}