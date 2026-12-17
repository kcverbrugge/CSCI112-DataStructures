//  Word reader program based on a simple linked list
//  Created by Antoun, Sherine on 10/12/21.
//  Copyright © 2021 Antoun, Sherine. All rights reserved.
//
	
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

const int MAX = 128;

struct word{
	char data[MAX];
	int count;
	word* next;
};

void initialise(word*&);		// initalise the linked list
bool addnode(char[], word*&);		// add a word to the list
void printnodes(word*&);		// print the linked list
void freelist(word*&);			// delete the linkedlist

int main()
{
	word* head;
	char buffer[MAX];
	char textfile[MAX];
	ifstream ins;

	cout << "Enter Text file to open: ";
	cin >> textfile;
	
	ins.open(textfile, ios::in);

	if (!ins.good())
	{
		cout << "Can not open text file.. Terminating" << endl;
		return 0;
	}

	initialise(head);
	cout << head << endl;

	while (ins>>buffer)
	{
		if (ins.eof())
			break;
	
		if (addnode(buffer, head) == false )
		{
			cout << "No seg fault in addnode" << endl;
			cout << "Could not insert word into list" << endl;
			freelist(head);
			return 0;
		}		
	}

	printnodes(head);
	cout << "No seg fault in print nodes" << endl;

	freelist(head);
	cout << "No seg fault in freelist" << endl;

	return 0;
}

//
// The initialise function takes a head node and sets it to NULL.
//

void initialise(word*& head)		// initalise the linked list
{
	head = nullptr;
	return;
}

//
// addnode function takes a word to insert into the list and a
// pointer to the head of the list.
// If the word exists in the list then it finds it and increments
// the count indicating it has been seen before. If it is a new
// word then the word is inserted at the end of the list

bool addnode(char data[], word*& head)	
{	
	word* temp;
	word* curr;
	temp = new word;
	temp->next = nullptr;
	temp->count = 0;
	strcpy(temp->data, data);
	cout << temp->data << endl;
	if (head != nullptr) {
		curr = head;
		while (curr->next) {
			if (strcmp(curr->data, data) == 0) {
				curr->count++;
				return true;
			} else {
				curr = curr->next;
			}
		}
		curr->next = temp;
	} else {
		head = temp;
	}
	return true;
}

//  printnodes is given the head node of the list and prints
// out each word and count - it does this for every node in
// the list.

void printnodes(word*& head)		// print the linked list
{
	word* curr;
	curr = head;
	while (curr->next) {
		cout << "Word: " << curr->data << "\tCount: " << curr->count << endl;
		curr = curr->next;
	}
	delete curr;
	return;
}

// deletes the linked list.

void freelist(word*& head)			// delete the linkedlist
{
	if (head == nullptr) {
		return;
	} else {
		while (head->next) {
			if (head->next != nullptr) {
				word* temp;
				temp = head;
				head = head->next;
				delete temp;
			} else {
				delete head;
			}
		}
	}
	return;
}
