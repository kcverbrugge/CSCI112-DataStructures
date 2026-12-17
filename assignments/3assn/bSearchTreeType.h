/*
Author: Kyle Verbrugge
Description: bSearchTreeType class declaration and implementation as derived from binaryTreeType.
This is designed so the elements of a tree can beadded or removed.
*/

#pragma once
#include "binaryTreeType.h"
#include <cassert>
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
    binaryTreeNode<elemType>* curr;
    curr = this->root;  

    while (curr != nullptr) { //traverses the tree until the search item is found or it hits a null pointer. Returns true or false accordingly.
        if (searchItem < curr->info) {
            curr = curr->lLink;
        } else if (searchItem > curr->info) {
            curr = curr->rLink;
        } else if (searchItem == curr->info) {
            return true;
        }
    }

    return false;
}

template<class elemType>
void bSearchTreeType<elemType>::insert(const elemType& insertItem) { 
    binaryTreeNode<elemType>* curr, *newNode, *trailCurr = nullptr;
    newNode = new binaryTreeNode<elemType>; //dynamically allocated memory for the new item
    assert(newNode != nullptr);
    newNode->info = insertItem;
    
    if (this->root == nullptr) { //if the tree is empty
        this->root = newNode;
    } else {
        curr = this->root;
        while (curr != nullptr) { //traverses through the tree until a leaf is found that the insertItme can be attached to.
            trailCurr = curr;
            if (insertItem < curr->info) {
                curr = curr->lLink;
            } else if (insertItem > curr->info) {
                curr = curr->rLink;
            } else if (insertItem == curr->info) { //if it finds the value of the insert item in the binary tree, then it doesn't need to add another leaf to the tree 
                cerr <<"Duplicate item, insert process abandoned."<< endl;
                delete newNode; //deletes dynamically allocated space so memory isn't leaked
                return;
            }
        }  
        if (trailCurr->info > insertItem) { // these determine whether the left link or right link should be set to newNode
            curr = newNode;
            trailCurr->lLink = curr;
        } else {
            curr = newNode;
            trailCurr->rLink = curr;

        }
    }
}

template<class elemType>
void bSearchTreeType<elemType>::deleteNode(const elemType& deleteItem) {
    if (this->root == nullptr) { //if the tree doesn't have anything, there is nothing to delete.
        cerr << "Tree does not have anything; abandoning deleteNode" << endl;
        return;
    } else if (search(deleteItem) == false) { //if deleteItem is not in the tree, don't do anything;
        cerr << "Item is not in tree; abandoning deleteNode" << endl;
        return;
    } else { //else, look to delete the item.
        elemType deleteItemTemp = deleteItem; //created to store the values that are being swapped around.
        elemType temp; //temporary variable to store the value stored in the previos pointer before switching values
        binaryTreeNode<elemType> *prev = nullptr, *curr, *reacher = nullptr; //reacher reaches until it finds the left most value of the right subtree, or the right most value of the left subtree. Prev holds on to the position in the tree that needs its value replaced if needed. 
        curr = this->root;
        while (curr->info != deleteItem) {
            prev = curr;
            if (deleteItem < curr->info) {
                curr = curr->lLink;
            } else if (deleteItem > curr->info) {
                curr = curr->rLink;
            } //gets current to the location of deleteItem;
        }
        temp = curr->info;
        while (true) {
            if (curr->info == deleteItemTemp && curr->lLink == nullptr && curr->rLink == nullptr) { //if the node of deletItem is a leaf
                if (prev == nullptr) { //if previous is nullptr, that means that the traversal was not ran because the delete item was the root, this is the simplest case.
                    deleteFromTree(curr);
                } else if (reacher == nullptr) { //this occurs when the reacher is not used, and the traversal before and outside this loop found delete item in a leafnode
                    if (prev->info < curr->info) { //these are deigned to set the previous node's correct link to nullptr 
                        prev->rLink = nullptr;
                        deleteFromTree(curr);
                    } else if (prev->info > curr->info) {
                        prev->lLink = nullptr;
                        deleteFromTree(curr);
                    } 
                } else if (temp > curr->info) {
                    prev->lLink = nullptr;
                    deleteFromTree(curr);
                } else if (temp < curr->info) {
                    prev->rLink = nullptr;
                    deleteFromTree(curr);
                }
                break;
            } else if ((curr->info == deleteItemTemp && curr->lLink == nullptr && curr->rLink != nullptr) || (curr->info == deleteItemTemp && curr->lLink != nullptr && curr->rLink != nullptr)) { // the rightLink has an element or both links have elements
                reacher = curr->rLink; //reacher goes to right
                prev = curr;
                while (reacher->lLink != nullptr) { //reacher traverses to left most link of the right subtree
                    prev = reacher; //previous follows, used to detach set whichever link to nullptr.
                    reacher = reacher->lLink;
                }
                temp = prev->info; //temp stores the info of previous
                curr->info = reacher->info; //current remained at the delete item node, and now replaced it's value with one from the left most link of the right subtree.
                deleteItemTemp = reacher->info;
                curr = reacher; //curr now has the deleteItem, so that way this can be used iteratively.

            } else if (curr->info == deleteItemTemp && curr->rLink == nullptr && curr->lLink != nullptr) {
                reacher = curr->lLink;
                prev = curr;
                while (reacher->rLink != nullptr) {
                    prev = reacher;
                    reacher = reacher->rLink;
                }
                temp = prev->info;
                curr->info = reacher->info;
                deleteItemTemp = reacher->info;
                curr = reacher;
            }
        }

    }
}

template<class elemType>
void bSearchTreeType<elemType>::deleteFromTree(binaryTreeNode<elemType>* &p) {
    delete p; 
}
