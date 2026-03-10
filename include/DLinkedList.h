#ifndef DLINKEDLIST_H
#define DLINKEDLIST_H

#include "List.h"
#include "DNode.h"
#include <stdexcept>
#include <iostream>

using std::runtime_error;
using std::cout;
using std::endl;

template <typename E>
class DLinkedList : public List<E> {
private:
    DNode<E> *head;
    DNode<E> *current;
    DNode<E> *tail;
    int size;

public:
    DLinkedList(){
        current = head = new DNode<E>(nullptr, nullptr);
        head->next = tail = new DNode<E>(nullptr, head);
        size = 0;
    }
    ~DLinkedList(){
        clear();
        delete head;
        delete tail;
    }
    void insert(E element){
        current->next = current->next->previous =
            new DNode<E>(element, current->next, current);
        size++;
    }
    void append (E element){
        tail->previous = tail->previous->next =
            new DNode<E>(element, tail, tail->previous);
            size++;
    }
    E remove(){
        if (size == 0)
            throw runtime_error("List is empty. ");
        if (current->next == tail)
            throw runtime_error("No current element. ")
        E result = current->next->element;
        current->next = current->next->next;
        delete current->next->previous;
        current->next->previous = current;
        size--;
        return result;
    }

};

#endif // DLINKEDLIST_H
