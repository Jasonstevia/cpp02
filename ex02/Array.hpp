#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <stdexcept>

template <typename T>
class Array
{
    private:
        T *array;
        unsigned int size;
    public:
        class OutOfBound : public std::exception
        {
            public:
                const char* what() const throw();
        };
        Array();
        Array(unsigned int n);
        Array(const Array &other);
        Array &operator=(const Array &other);
        ~Array();
        T& operator[](int i);
        const T& operator[](int i) const;

        unsigned int getSize() const;
};

#include "Array.tpp"
#endif