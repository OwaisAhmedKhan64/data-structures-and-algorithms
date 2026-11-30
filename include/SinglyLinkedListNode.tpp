#pragma once

#include "SinglyLinkedListNode.hpp"

template <typename T>
SinglyLinkedListNode<T>::SinglyLinkedListNode()
{
    this->data = T();
    this->next = nullptr;
}

template <typename T>
SinglyLinkedListNode<T>::SinglyLinkedListNode(T val)
{
    this->data = val;
    this->next = nullptr;
}