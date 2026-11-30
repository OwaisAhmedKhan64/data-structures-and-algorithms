#pragma once

#include "SinglyLinkedListNode.hpp"

template <typename T>

class SinglyLinkedList
{
private:
    SinglyLinkedListNode<T>* head;
    int size;

public:
    SinglyLinkedList();
    ~SinglyLinkedList();
    SinglyLinkedList(const SinglyLinkedList& other);
    SinglyLinkedList& operator=(const SinglyLinkedList& other);

    void traverse();
    void clear();
    bool isEmpty();
    int getSize();

private:
    SinglyLinkedListNode<T>* getElementAddress(T val);

public:
    bool hasElement(T val);
    
    void insertAtBeginning(T val);
    void insertAtEnd(T val);
    void insertAtElement(T val_tbf, T val_tbi);
    
    void deleteAtBeginning();
    void deleteAtEnd();
    void deleteElement(T val_tbf);
};

#include "SinglyLinkedList.tpp"