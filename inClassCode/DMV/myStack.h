#pragma once

using namespace std;

template <class elemType>
struct iterator {
    elemType* ptr;
    elemType element;
    elemType* next;
};

template<class elemType>
class stack {
    public:
        stack() {
            this->maxSize = 100;
            (this->top).ptr = nullptr;
        }
        stack(int maxSize) {
            this->maxSize = maxSize;
        }

        void addToTop(elemType element);
        void removeFromTop();
        elemType getTopValue() const;

        ~stack() {

        }
    private:
        iterator top;
        int maxSize;
        int size;
};

template<class elemType>
void stack<elemType>::addToTop(elemType element) {
    if ((this->top).ptr == nullptr) {
        (this->top).ptr = new elemType;
        (this->top).element = element;
        (this->top).next = nullptr
    } else {

    }
}

template<class elemType>
void stack<elemType>::removeFromTop() {

}

template<class elemType>
elemType stack<elemType>::getTopValue() const {
    return (this->top).element;
}
