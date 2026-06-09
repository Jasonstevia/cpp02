#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    const unsigned int animalCount = 10;
    Animal *animals[animalCount];

    // Animal animal; // Does not compile because Animal is abstract.

    std::cout << "--- Animal array construction ---" << std::endl;
    for (unsigned int i = 0; i < animalCount / 2; i++)
        animals[i] = new Dog();
    for (unsigned int i = animalCount / 2; i < animalCount; i++)
        animals[i] = new Cat();

    std::cout << "\n--- Animal sounds ---" << std::endl;
    for (unsigned int i = 0; i < animalCount; i++)
        animals[i]->makeSound();

    std::cout << "\n--- Animal array destruction ---" << std::endl;
    for (unsigned int i = 0; i < animalCount; i++)
        delete animals[i];

    std::cout << "\n--- Dog deep-copy test ---" << std::endl;
    Dog originalDog;
    originalDog.setIdea(0, "Chase the ball");
    Dog copiedDog(originalDog);
    originalDog.setIdea(0, "Take a nap");
    std::cout << "Original: " << originalDog.getIdea(0) << std::endl;
    std::cout << "Copy:     " << copiedDog.getIdea(0) << std::endl;

    std::cout << "\n--- Cat deep-copy assignment test ---" << std::endl;
    Cat originalCat;
    originalCat.setIdea(0, "Climb the curtain");
    Cat assignedCat;
    assignedCat = originalCat;
    originalCat.setIdea(0, "Sit in the box");
    std::cout << "Original: " << originalCat.getIdea(0) << std::endl;
    std::cout << "Copy:     " << assignedCat.getIdea(0) << std::endl;

    return (0);
}
