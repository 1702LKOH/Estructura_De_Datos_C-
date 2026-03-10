#ifndef CIRCLELIST_H
#define CIRCLELIST_H

#include "Node.h"
#include <stdexcept>
#include <iostream>

using std::runtime_error;
using std::cout;
using std::endl;

template <typename E>
class CircleList{
    Node<E> *current;
    int size;


public:
    CircleList(){
        current = nullptr;
        size = 0;
    }
    ~CircleList() {
        clear();
    }
    void insert(E element){
        if (size == 0)0
    }
};

#endif // CIRCLELIST_H
