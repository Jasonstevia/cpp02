#include "Cat.hpp"

Cat::Cat() : Animal(), _brain(new Brain())
{
    this->type = "Cat";
    std::cout << "Cat constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other), _brain(new Brain(*other._brain))
{
    std::cout << "Cat copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Cat copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *this->_brain = *other._brain;
    }
    return (*this);
}

Cat::~Cat()
{
    std::cout << "Cat destructor called" << std::endl;
    delete this->_brain;
}

void Cat::makeSound(void) const
{
    std::cout << "Meow!" << std::endl;
}

void Cat::setIdea(unsigned int index, const std::string &idea)
{
    this->_brain->setIdea(index, idea);
}

std::string Cat::getIdea(unsigned int index) const
{
    return (this->_brain->getIdea(index));
}
