#pragma once

template <typename T>

struct SinglyLinkedListNode
{
public:
    T data;
    SinglyLinkedListNode* next;

public:
    SinglyLinkedListNode();
    SinglyLinkedListNode(T val);
};

#include "SinglyLinkedListNode.tpp"