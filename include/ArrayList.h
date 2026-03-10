#ifndef ARRAYLIST_H
#define ARRAYLIST_H


#include "List.h"
#include <stdexcept>
#include <iostream>

#define DEFAULT_MAX_SIZE 1024

using std::runtime_error;
using std::cout;
using std::endl;

template <typename E>
class ArrayList : public List<E>{
private:
    E *elements;
    int max;
    int pos;
    int size;

    void checkCurrentElement(){
        if (size == 0){
            throw runtime_error("List is empty.");
        }
        if (pos == size){
            throw runtime_error("No current element.");
        }
    }
    void expand(){
        if (size == max){
            //  Implementar Expandir espacio
        }

    }

public:
    ArrayList(int max = DEFAULT_MAX_SIZE){
        elements = new E[max];
        this->max = max;
        size = pos = 0;
    }
    ~ArrayList(){
        delete [] elements;
    }
    void insert(E element){
        if (size == max){
            throw runtime_error("List is full.");
        }
        for (int i = size; i > pos; i--){
            elements[i] = elements[i -1];
        }
        elements[pos] = element;
        size++;
    }
    void append(E element){
        if (size == max){
             throw runtime_error("List is full.");
        }
        elements[size] = element;
        size++;
    }
    E remove() {
        checkCurrentElement();
        E result = elements[pos];
        for (int i = pos + 1; i < size; i++){
            elements[i - 1] = elements[i];
        }
        size--;
        return result;
    }
    void clear(){
        size = pos = 0;
        delete [] elements;
        elements = new E[max];
    }
    E getElement(){
        checkCurrentElement();
        return elements[pos];
    }
    void goToStart(){
        pos = 0;
    }
    void goToEnd(){
        pos = size;
    }
    void goToPos(int pos){
        if (pos < 0 || pos > size){
            throw runtime_error("Position out of range.");
        }
        this->pos = pos;
    }
    void next(){
        if (pos < size){
            pos++;
        }
    }
    void previous(){
        if (pos < size){
            pos--;
        }
    }
    bool atStart(){
        return pos == 0;
    }
    bool atEnd(){
        return pos == size;
    }
    int getPos(){
        return pos;
    }
    int getSize(){
        return size;
    }

    int indexOf(E element){
        int pos = -1;
        Node<E> *temp = head;
        while (temp != nullptr){
            if (temp->element == element)
                return pos;
            temp = temp->next;
            pos++;
        }
        return -1;
    }
    bool contains(E element){
        return indexOf(element) != -1;
    }
    void extend(List<E> *L){
        if (L == nullptr)
            throw runtime_error("List is empty.");
        L->goToStart();
        for (int i = 0; i < L->getSize(); i++){
            append(L->getElement());
            L->next();
        }
    }
    bool equals(List<E> *L){
        if (L == nullptr)
            throw runtime_error("List is empty.");
        if (L->getSize() != size)
            return false;
        L->goToStart();
        goToStart();
        while (L->getPos() != size){
            if (L->getElement() != getElement())
                return false;
            L->next();
            next();
        }
        return true;
    }
    void print(){
        int oldPos = pos;
        cout << "[";
        for (goToStart(); !atEnd(); next()){
            cout << getElement() << " ";
        }
        cout << "]" << endl;
        pos = oldPos;
    }

};

#endif // ARRAYLIST_H
