*This project has been created as part of the 42 curriculum by jslim.*

# CPP Module 07

## Description

CPP Module 07 introduces C++ templates through three small exercises. The goal is to understand how function templates and class templates allow generic code while still being checked by the compiler.

The project is split into:

- `ex00`: implements generic `swap`, `min`, and `max` function templates.
- `ex01`: implements the `iter` function template, which applies a function to every element of an array.
- `ex02`: implements an `Array<T>` class template with deep copy behavior, indexed access, bounds checking, and a `size()` member function.

All exercises follow the C++98 standard and use only the C++ standard library.

## Instructions

Each exercise is compiled independently from its own directory.

```sh
cd ex00
make
./whatever
```

```sh
cd ex01
make
./iter
```

```sh
cd ex02
make
./array
```

Available Makefile rules for each exercise:

- `make`: builds the executable.
- `make clean`: removes object files.
- `make fclean`: removes object files and the executable.
- `make re`: rebuilds from scratch.

Compilation uses:

```sh
c++ -Wall -Wextra -Werror -std=c++98
```

Templates must be implemented in header files so the compiler can instantiate them where they are used.

## Exercise Notes

### ex00: Start with a few functions

`whatever.hpp` should define:

- `swap`: swaps two values of the same type.
- `min`: returns the smaller value, or the second value if both are equal.
- `max`: returns the greater value, or the second value if both are equal.

### ex01: Iter

`iter.hpp` should define a function template that receives:

- an array address,
- a constant length,
- a function to apply to each array element.

The implementation should support both const and non-const array elements when the callback type allows it.

### ex02: Array

`Array.hpp` should define the `Array<T>` class template with:

- default construction,
- construction with an unsigned int size,
- deep copy construction,
- deep copy assignment,
- access through `operator[]`,
- an exception when the index is out of bounds,
- a `size()` member function that does not modify the object.

The array storage must be allocated with `new[]`.

## Resources

- 42 CPP Module 07 subject: `cpp07.pdf`.
- cppreference: function templates.
- cppreference: class templates.
- cppreference: `new[]` and `delete[]`.
- cppreference: `std::exception`.
- AI was used only to draft the Makefiles and this README.
