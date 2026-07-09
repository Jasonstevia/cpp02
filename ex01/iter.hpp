#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <cstddef>

template <typename T>
void iter(T *a, std::size_t len, void (*func)(T &))
{
    for (std::size_t i = 0; i < len; i++)
    {
        func(a[i]);
    }
};

template <typename T>
void iter(const T *a, std::size_t len, void (*func)(T const&))
{
    for (std::size_t i = 0 ;i < len; i++)
    {
        func(a[i]);
    }
};

#endif