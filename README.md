*This project has been created as part of the 42 curriculum by jslim.*

# CPP Module 03

## Description

CPP Module 03 introduces inheritance in C++98 through a small hierarchy of robot classes.

The exercises build the hierarchy step by step:

- `ex00`: implements `ClapTrap`, a base class with hit points, energy points, attack damage, attacks, repairs, and damage handling.
- `ex01`: adds `ScavTrap`, a derived class with different stats, a custom attack message, and `guardGate()`.
- `ex02`: adds `FragTrap`, another derived class with different stats and `highFivesGuys()`.
- `ex03`: adds `DiamondTrap`, which inherits from both `ScavTrap` and `FragTrap`, uses virtual inheritance to keep one `ClapTrap` base, and implements `whoAmI()`.

## Instructions

Each exercise has its own `Makefile`.

To compile an exercise:

```sh
make -C ex00
make -C ex01
make -C ex02
make -C ex03
```

To run:

```sh
./ex00/claptrap
./ex01/scavtrap
./ex02/fragtrap
./ex03/diamondtrap
```

To clean generated files:

```sh
make -C ex00 fclean
make -C ex01 fclean
make -C ex02 fclean
make -C ex03 fclean
```

All exercises are compiled with:

```sh
c++ -Wall -Wextra -Werror -std=c++98
```

## Resources

- 42 subject: CPP Module 03, covering inheritance, construction/destruction chaining, and the diamond inheritance problem.
- C++ reference documentation for base classes, derived classes, protected members, virtual inheritance, constructors, destructors, and Orthodox Canonical Form.
- AI assistance was used to learn about the different concepts of module 03 and explain the errors done while coding the exercises.
