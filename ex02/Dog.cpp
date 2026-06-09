#include "Dog.hpp"

Dog::Dog() : Animal(), _brain(new Brain())
{
    this->type = "Dog";
    std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other), _brain(new Brain(*other._brain))
{
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    std::cout << "Dog copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *this->_brain = *other._brain;
    }
    return (*this);
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;
    delete this->_brain;
}

void Dog::makeSound(void) const
{
    std::cout << "Woof!" << std::endl;
}

void Dog::setIdea(unsigned int index, const std::string &idea)
{
    this->_brain->setIdea(index, idea);
}

std::string Dog::getIdea(unsigned int index) const
{
    return (this->_brain->getIdea(index));
}
