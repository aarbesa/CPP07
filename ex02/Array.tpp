#include "Array.hpp"

#ifndef ARRAY_TPP
#define ARRAY_TPP

template <typename T>
Array<T>::Array()
{
    // CLASS("Constructor", "Array");
    this->data = new T[0];
    this->size = 0;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
    // CLASS("Constructor with param", "Array");
    this->size = n;
    this->data = new T[size]();
}

template <typename T>
Array<T>::Array(const Array& other)
{
    // CLASS("Constructor by copie", "Array");
    if (this == &other)
		return ;
    this->size = other.size;
    this->data = new T[size];
    for (unsigned int i = 0; i < size; ++i) 
    {
        this->data[i] = other.data[i];
    }
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other)
{
    // CLASS("Assignment Operator", "Array");
    if (this != &other) 
    {
        delete[] this->data;
        this->size = other.size;
        this->data = new T[this->size];
        for (unsigned int i = 0; i < this->size; ++i) 
        {
            this->data[i] = other.data[i];
        }
    }
    return *this;
}

template <typename T>
Array<T>::~Array()
{
    // CLASS("Destructor", "Array");
    delete[] this->data;
}

template <typename T>
T& Array<T>::operator[](unsigned int index)
{
    // CLASS("Index Operator", "Array");
    if (index >= size) 
    {
        throw std::out_of_range("Index is out of range");
    }
    return data[index];
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const
{
    // CLASS("Index Operator", "Array");
    if (index >= size) 
    {
        throw std::out_of_range("Index is out of range");
    }
    return data[index];
}

template <typename T>
unsigned int Array<T>::getSize() const
{
    return this->size;
}

#endif
