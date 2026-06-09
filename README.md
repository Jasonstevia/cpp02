*This project has been created as part of the 42 curriculum by jslim.*

# CPP04

## Description

CPP04 introduces subtype polymorphism, virtual functions, abstract classes,
interfaces, deep copying, and polymorphic resource management in C++98.

The module contains four exercises:

- `ex00`: builds an `Animal` hierarchy and contrasts virtual and non-virtual
  behavior.
- `ex01`: adds dynamically allocated `Brain` objects and requires deep copies.
- `ex02`: turns the base animal class into an abstract class.
- `ex03`: implements interfaces for characters, materias, and materia sources.

## Instructions

Each exercise has its own Makefile:

```sh
cd ex00 && make
cd ex01 && make
cd ex02 && make
cd ex03 && make
```

All exercises compile with:

```sh
c++ -Wall -Wextra -Werror -std=c++98
```

Run the resulting programs with:

```sh
./ex00/animals
./ex01/animals
./ex02/animals
./ex03/materia
```

Clean generated files from an exercise directory with:

```sh
make fclean
```

## Resources

- 42 CPP04 subject.
- C++ inheritance: https://cplusplus.com/doc/tutorial/inheritance/
- C++ polymorphism and virtual functions:
  https://cplusplus.com/doc/tutorial/polymorphism/
- C++ dynamic memory: https://cplusplus.com/doc/tutorial/dynamic/
- C++ copy constructors and assignment:
  https://cplusplus.com/articles/y8hv0pDG/

AI assistance was used to explain the module concepts.Exercise implementations are written by the student.
