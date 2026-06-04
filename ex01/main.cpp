#include "ClapTrap.hpp"

int main()
{
    ClapTrap a("Bob");
    ClapTrap b(a);
    ClapTrap c;
    c = a;
    a.attack("Target");
    a.takeDamage(5);
    a.beRepaired(3);
    return 0;
}