#include "list.h"
#include <stddef.h>

using namespace std;

//struct customer

struct Cust;
typedef Cust* Custptr;

struct Cust {
    int custNumber;
    int arrivalTime;
    char paymentType;
    Custptr next;
};

Custptr head;

void initialise() {
    head =  nullptr;
}
void Add(int number, int arrive, char pay) {
    Custptr temp, curr;
    temp = new Cust;
    temp->custNumber = number;
    temp->arrivalTime = arrive;
    temp->paymentType = pay;
    temp->next = nullptr;

    if (head != nullptr) {
        curr = head;
        while (curr->next) {
            curr = curr->next; //moves the head up the linked list
        }
        curr->next = temp;
    } else {
        head = temp;
    }
}
int Remove(int& number, int& arrive, char& pay) {
    Custptr temp;
    if (head == nullptr) {
        return 0;
    } else {
        number = head->custNumber;
        arrive = head->arrivalTime;
        pay = head->paymentType;
        temp = head;
        head = head->next;
        delete temp;
        return 1;
    }
    head = head->next;
    delete temp;
}