#pragma once

#include "Array.hpp"
#include <iostream>
#include <stdexcept>

template <typename T>
Array<T>::Array(int s)
{
    if (s < 0)
    {
        throw std::invalid_argument("Array size cannot be negative.");
    }

    this->data = new T[s]();
    this->size = s;

    for (int i = 0; i < this->size; i++)
    {
        this->data[i] = T();
    }
}

template <typename T>
Array<T>::~Array()
{
    delete[] this->data;
}

template <typename T>
Array<T>::Array(const Array& other)
{
    this->data = new T[other.size];
    this->size = other.size;

    for (int i = 0; i < this->size; i++)
    {
        this->data[i] = other.data[i];
    }
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
    this->~Array();
    this->data = new T[other.size];
    this->size = other.size;

    for (int i = 0; i < this->size; i++)
    {
        this->data[i] = other.data[i];
    }

    return *this;
}

template <typename T>
void Array<T>::traverse()
{
    if (this->size == 0)
    {
        std::cout << "[] \n";
        return;
    }
    std::cout << "[";

    for (int i = 0; i < this->size - 1; i++)
    {
        std::cout << this->data[i] << ", ";
    }

    std::cout << this->data[this->size - 1] << "] \n";
}

template <typename T>
int Array<T>::getSize()
{
    return this->size;
}

template <typename T>
T Array<T>::get(int idx)
{
    if (idx >= this->size || idx < 0)
    {
        return T();
    }

    return this->data[idx];
}

template <typename T>
void Array<T>::set(int idx, T val)
{
    if (idx >= this->size || idx < 0)
    {
        return;
    }

    this->data[idx] = val;
}

template <typename T>
void Array<T>::insert(int idx, T val)
{
    if (idx >= this->size || idx < 0)
    {
        return;
    }

    for (int i = this->size - 1; i > idx; i--)
    {
        this->data[i] = this->data[i - 1];
    }

    this->data[idx] = val;
}

template <typename T>
void Array<T>::remove(int idx)
{
    if (idx >= this->size || idx < 0)
    {
        return;
    }

    for (int i = idx + 1; i < this->size; i++)
    {
        this->data[i - 1] = this->data[i];
    }

    this->data[this->size - 1] = T();
}