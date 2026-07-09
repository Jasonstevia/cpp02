#include "Array.hpp"

template <typename T>
const char* Array<T>::OutOfBound::what() const throw()
{
    return "Out of bound";
}

template <typename T>
Array<T>::Array()
{
    this->array = NULL;
    this->size = 0;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
    this->size = n;
    this->array = new T[n]();
}

template <typename T>
Array<T>::Array(const Array &other)
{
    this->size = other.size;
    this->array = new T[this->size]();
    for (unsigned int i = 0; i < this->size; i++)
        this->array[i] = other.array[i];
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
        delete[] this->array;

        this->size = other.size;
        this->array = new T[this->size]();

        for (unsigned int i = 0; i < this->size; i++)
            this->array[i] = other.array[i];
    }
    return *this;
}

template <typename T>
Array<T>::~Array()
{
    delete[] this->array;
}

template <typename T>
T& Array<T>::operator[](int i)
{
    if (static_cast<unsigned int>(i) >= this->size || i < 0)
        throw OutOfBound();
    return this->array[i];
}

template <typename T>
const T& Array<T>::operator[](int i) const
{
    if (static_cast<unsigned int>(i) >= this->size || i < 0)
        throw OutOfBound();
    return this->array[i];
}

template <typename T>
unsigned int Array<T>::getSize() const
{
    return this->size;
}
