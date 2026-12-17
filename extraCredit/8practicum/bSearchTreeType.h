/*
Author: Kyle Verbrugge
Description: 
*/

#pragma once
#include "binaryTreeType.h"
using namespace std;
template<class elemType>
class bSearchTreeType: public binaryTreeType<elemType>
{
public:
    bool search(const elemType& searchItem) const;
    //Function to determine if searchItem is in the binary
    //search tree.
    //Postcondition: Returns true if searchItem is found in the
    // binary search tree; otherwise, returns false.
    void insert(const elemType& insertItem);
    //Function to insert insertItem in the binary search tree.
    //Postcondition: If there is no node in the binary search
    // tree that has the same info as insertItem,
    // a node with the info insertItem is created
    // and inserted in the binary search tree.
    void deleteNode(const elemType& deleteItem);
    //Function to delete deleteItem from the binary search tree
    //Postcondition: If a node with the same info as deleteItem
    // is found, it is deleted from the binary
    // search tree.
    // If the binary tree is empty or deleteItem
    // is not in the binary tree, an appropriate
    // message is ptinted.
private:
    void deleteFromTree(binaryTreeNode<elemType>* &p);
    //Function to delete the node to which p points is deleted
    //from the binary search tree.
    //Postcondition: The node to which p points is deleted
    // from the binary search tree.
};  

template<class elemType>
bool bSearchTreeType<elemType>::search(const elemType& searchItem) const{
    elemType* curr;
    curr = this->root;

    while (this->curr != nullptr) {
        if (searchItem < curr.info) {
            curr = curr.lLink;
        } else if (searchItem > curr.info) {
            curr = curr.rLink;
        } else if (searchItem == curr.info) {
            return true;
        }
    }

    return false;
}

template<class elemType>
void bSearchTreeType<elemType>::insert(const elemType& insertItem) {
    elemType* curr;
    curr = this->root;
    while (this->curr != nullptr) {
        if (insertItem < curr.info) {
            curr = curr.lLink;
        } else if (insertItem > curr.info) {
            curr = curr.rLink;
        } else if (insertItem == curr.info) { //if it finds the value of the insert item in the binary tree, then it doesn't need to add another leaf to the tree 
            return;
        }
    }
    curr.info = insertItem;
}

template<class elemType>
void bSearchTreeType<elemType>::deleteNode(const elemType& deleteItem) {
    if (search(deleteItem)) {
        elemType* curr;
        elemType* temp;
        curr = this->root;
        while (curr->lLink != nullptr || curr->rLink != nullptr) {
            if 
        }
    }
    return;
}

template<class elemType>
void bSearchTreeType<elemType>::deleteFromTree(binaryTreeNode<elemType>* &p) {
    delete p;
}
        
