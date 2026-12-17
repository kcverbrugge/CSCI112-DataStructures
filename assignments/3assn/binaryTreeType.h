#pragma once
#include <iostream>
using namespace std;

template <class elemType>
struct binaryTreeNode {
    elemType info;
    binaryTreeNode<elemType>* lLink = nullptr;
    binaryTreeNode<elemType>* rLink = nullptr;

};

template<class elemType>
class binaryTreeType {
    public:
        binaryTreeType();
        ~binaryTreeType();
        binaryTreeType(const binaryTreeType<elemType>& otherTree); //copy constructor
        binaryTreeType<elemType>& operator=(const binaryTreeType<elemType>& other);

        //insert, delete, check if empty, find height, find node count, leaf count, traverse binary tree, copy binary tree.
        bool isEmpty() const;
        void inorderTraversal() const;
        void postorderTraversal() const;
        void preorderTraversal() const;
        int getTreeHeight() const;
        int getNodeCount() const;
        int getLeafCount() const;
        void destroyTree();

    private:
        void copyTree(binaryTreeNode<elemType> *&copiedTreeRoot, binaryTreeNode<elemType> *otherTreeRoot);
        void destroy(binaryTreeNode<elemType>* &p);
        void inorder(binaryTreeNode<elemType>* p, int &counter) const;
        void postorder(binaryTreeNode<elemType>* p) const;
        void preorder(binaryTreeNode<elemType>* p) const;
        int height(binaryTreeNode<elemType>* p) const;
        int max(int x, int y) const;
        int nodeCount(binaryTreeNode<elemType>* p) const;
        int leafCount(binaryTreeNode<elemType>* p) const;

    protected:
        binaryTreeNode<elemType>* root;
};

template<class elemType>
binaryTreeType<elemType>::binaryTreeType() {
    this->root = nullptr;
}

template<class elemType>
binaryTreeType<elemType>::~binaryTreeType() {
    destroyTree();
}

template<class elemType>
binaryTreeType<elemType>::binaryTreeType(const binaryTreeType<elemType>& otherTree){
    this->root = otherTree.root;
}//copy constructor

template<class elemType>
binaryTreeType<elemType>& binaryTreeType<elemType>::operator=(const binaryTreeType<elemType>& other) {
    if (this != &other) {
        if (this->root != nullptr) { //if has stuff, destroy it
            destroy(this->root);
        }
        if (other.root == nullptr) {
            this->root = nullptr;
            return *this;
        } else {
           copyTree(this->root, other.root);
           return *this;
        }
    } else {
        return *this;
    }
}

template<class elemType>
bool binaryTreeType<elemType>::isEmpty() const {
    return (this->root == nullptr);
}

template<class elemType>
void binaryTreeType<elemType>::inorderTraversal() const {
    int counter = 0;
    inorder(this->root, counter);
}

template<class elemType>
void binaryTreeType<elemType>::postorderTraversal() const {
    postorder(this->root);
}

template<class elemType>
void binaryTreeType<elemType>::preorderTraversal() const {
    preorder(this->root);
}

template<class elemType>
int binaryTreeType<elemType>::getTreeHeight() const {
    return height(this->root);
}

template<class elemType>
int binaryTreeType<elemType>::getNodeCount() const {
    return nodeCount(this->root);
}

template<class elemType>
int binaryTreeType<elemType>::getLeafCount() const {
    return leafCount(this->root);
}

template<class elemType>
void binaryTreeType<elemType>::destroyTree() {
    destroy(this->root);
}

//private functions:

template<class elemType>
void binaryTreeType<elemType>::copyTree(binaryTreeNode<elemType> *&copiedTreeRoot, binaryTreeNode<elemType> *otherTreeRoot) {
    if (otherTreeRoot == nullptr) {
        copiedTreeRoot = nullptr;
    } else {
        copiedTreeRoot = new binaryTreeNode<elemType>;
        copiedTreeRoot->info = otherTreeRoot->info;
        copyTree(copiedTreeRoot->lLink, otherTreeRoot->lLink);
        copyTree(copiedTreeRoot->rLink, otherTreeRoot->rLink);
    }
}

template<class elemType>
void binaryTreeType<elemType>::destroy(binaryTreeNode<elemType>* &p) {
    if (p != nullptr) {
        destroy(p->lLink);
        destroy(p->rLink);
        delete p;
        p = nullptr;
    }
}

template<class elemType>
void binaryTreeType<elemType>::inorder(binaryTreeNode<elemType>* p, int &counter) const {
    if (p != nullptr) {
        inorder(p->lLink, counter);
        cout << p->info << "\t";
        counter++;
        inorder(p->rLink, counter);
    } 
    if (counter == 3) {
        counter = 0;
        cout << endl;
    }
}

template<class elemType>
void binaryTreeType<elemType>::postorder(binaryTreeNode<elemType>* p) const {
    if (p != nullptr) {
        postorder(p->rLink);
        postorder(p->lLink);
        cout << p->info << "\t";
    } 
}

template<class elemType>
void binaryTreeType<elemType>::preorder(binaryTreeNode<elemType>* p) const {
    if (p != nullptr) {
        cout << p->info << " ";
        preorder(p->rLink);
        preorder(p->lLink);
    }
}

template<class elemType>
int binaryTreeType<elemType>::height(binaryTreeNode<elemType>* p) const {
    if (p != nullptr) {
        return 1 + max(height(p->lLink), height(p->rLink));
    } else {
        return 0;
    }
}

template<class elemType>
int binaryTreeType<elemType>::max(int x, int y) const {
    if (x >= y) {
        return x;
    } else {
        return y;
    }
}

template<class elemType>
int binaryTreeType<elemType>::nodeCount(binaryTreeNode<elemType>* p) const {
    if (p != nullptr) {
        return 1 + nodeCount(p->lLink) + nodeCount(p->rLink);
    } else {
        return 0;
    }
}

template<class elemType>
int binaryTreeType<elemType>::leafCount(binaryTreeNode<elemType>* p) const {
    if (p == nullptr) {
        return 0;
    } else if (p->rLink == nullptr && p->lLink == nullptr) {
        return 1;
    } else {
        return leafCount(p->lLink) + leafCount(p->rLink);
    }
}