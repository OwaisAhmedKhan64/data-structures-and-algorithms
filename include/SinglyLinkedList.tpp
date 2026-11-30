#pragma once

#include "SinglyLinkedListNode.hpp"
#include "SinglyLinkedList.hpp"
#include <iostream>

template <typename T>
SinglyLinkedList<T>::SinglyLinkedList()
{
    this->head = nullptr;
    this->size = 0;
}

template <typename T>
SinglyLinkedList<T>::~SinglyLinkedList()
{
    this->clear();
}

template <typename T>
SinglyLinkedList<T>::SinglyLinkedList(const SinglyLinkedList& other)
{
    this->head = nullptr;
    this->size = 0;

    SinglyLinkedListNode<T>* travNode = other.head;

    while (travNode != nullptr)
    {
        this->insertAtEnd(travNode->data);
        travNode = travNode->next;
    }
}

template <typename T>
SinglyLinkedList<T>& SinglyLinkedList<T>::operator=(const SinglyLinkedList& other)
{
    if (this == &other)
    {
        return *this;
    }

    this->clear();

    SinglyLinkedListNode<T>* travNode = other.head;

    while (travNode != nullptr)
    {
        this->insertAtEnd(travNode->data);
        travNode = travNode->next;
    }

    return *this;
}

template <typename T>
void SinglyLinkedList<T>::traverse()
{
    if (this->head == nullptr)
    {
        std::cout << "NULL \n";
        return;
    }

    SinglyLinkedListNode<T>* travNode = this->head;

    while (travNode != nullptr)
    {
        std::cout << travNode->data << " -> ";
        travNode = travNode->next;
    }

    std::cout << "NULL \n";
}

template <typename T>
void SinglyLinkedList<T>::clear()
{
    if (this->head == nullptr)
    {
        return;
    }

    SinglyLinkedListNode<T>* travNode = this->head;
    SinglyLinkedListNode<T>* nextNode;

    while (travNode != nullptr)
    {
        nextNode = travNode->next;
        delete travNode;
        travNode = nextNode;
    }
    
    this->head = nullptr;
    this->size = 0;
}

template <typename T>
bool SinglyLinkedList<T>::isEmpty()
{
    if (this->size == 0)
    {
        return true;
    }
    else
    {
        return false;
    }
}

template <typename T>
int SinglyLinkedList<T>::getSize()
{
    return this->size;
}

template <typename T>
SinglyLinkedListNode<T>* SinglyLinkedList<T>::getElementAddress(T val)
{
    SinglyLinkedListNode<T>* travNode = this->head;

    while (travNode != nullptr)
    {
        if (travNode->data == val)
        {
            return travNode;
        }
        else
        {
            travNode = travNode->next;
        }
    }

    return nullptr;
}

template <typename T>
bool SinglyLinkedList<T>::hasElement(T val)
{
    SinglyLinkedListNode<T>* element_tbf = this->getElementAddress(val);

    if (element_tbf != nullptr)
    {
        return true;
    }
    else
    {
        return false;
    }
}

template <typename T>
void SinglyLinkedList<T>::insertAtBeginning(T val)
{
    SinglyLinkedListNode<T>* newNode = new SinglyLinkedListNode<T>(val);
    newNode->next = this->head;

    this->head = newNode;
    this->size++;
}

template <typename T>
void SinglyLinkedList<T>::insertAtEnd(T val)
{
    SinglyLinkedListNode<T>* newNode = new SinglyLinkedListNode<T>(val);
    
    if (this->head == nullptr)
    {
        this->head = newNode;
        this->size++;
        return;   
    }
    
    SinglyLinkedListNode<T>* travNode = this->head;

    while (travNode->next != nullptr)
    {
        travNode = travNode->next;
    }

    travNode->next = newNode;
    this->size++;
}

template <typename T>
void SinglyLinkedList<T>::insertAtElement(T val_tbf, T val_tbi)
{
    SinglyLinkedListNode<T>* elementNode = this->getElementAddress(val_tbf);

    if (elementNode == nullptr)
    {
        return;
    }

    SinglyLinkedListNode<T>* newNode = new SinglyLinkedListNode<T>(val_tbi);
    SinglyLinkedListNode<T>* prevNode = elementNode;
    SinglyLinkedListNode<T>* nextNode = elementNode->next;
    
    prevNode->next = newNode;
    newNode->next = nextNode;
    this->size++;
}

template <typename T>
void SinglyLinkedList<T>::deleteAtBeginning()
{
    if (this->head == nullptr)
    {
        return;
    }

    SinglyLinkedListNode<T>* nextNode = this->head->next;
    delete this->head;
    this->head = nextNode;
    this->size--;
}

template <typename T>
void SinglyLinkedList<T>::deleteAtEnd()
{
    if (this->head == nullptr)
    {
        return;
    }

    if (this->head->next == nullptr)
    {
        this->deleteAtBeginning();
        return;
    }

    SinglyLinkedListNode<T>* travNode = this->head;

    while (travNode->next->next != nullptr)
    {
        travNode = travNode->next;
    }

    delete travNode->next;
    travNode->next = nullptr;
    this->size--;
}

template <typename T>
void SinglyLinkedList<T>::deleteElement(T val_tbf)
{
    SinglyLinkedListNode<T>* elementNode = this->getElementAddress(val_tbf);

    if (elementNode == nullptr)
    {
        return;
    }

    if (elementNode == this->head)
    {
        this->deleteAtBeginning();
        return;
    }

    if (elementNode->next == nullptr)
    {
        this->deleteAtEnd();
        return;
    }

    SinglyLinkedListNode<T>* travNode = this->head;

    while (travNode->next != elementNode)
    {
        travNode = travNode->next;
    }

    travNode->next = elementNode->next;
    delete elementNode;
    this->size--;
}