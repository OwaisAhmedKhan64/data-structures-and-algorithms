#pragma once

template <typename T>

class Array
{
private:
    T* data;
    int size;

public:
    Array(int s);

    ~Array();
    Array(const Array& other);
    Array& operator=(const Array& other);
    
    void traverse();
    
    int getSize();
    T get(int idx);
    void set(int idx, T val);

    void insert(int idx, T val);
    void remove(int idx);
};

#include "Array.tpp"