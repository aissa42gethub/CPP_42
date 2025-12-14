#include <iostream>
#include <sstream>
#include <string>
#include <cstdlib>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

void exit_error()
{
    std::cerr << "Error: 1 argument needed (number of animals, max 100)" << std::endl;
    exit(1);
}

int main(int ac, char **av)
{
    if (ac != 2)
        exit_error();

    std::string arg = av[1];
    int size;
    std::istringstream(arg) >> size;

    if (size > 100)
        exit_error();

    Animal* animal_array[size];

    std::cout << "\n===== PART 1: Object Creation =====\n" << std::endl;
    int i = 0;
    while (i < size)
    {
        if (i < size / 2)
            animal_array[i] = new Dog("dog");
        else
            animal_array[i] = new Cat("cat");
        i++;
    }

    std::cout << "\n===== PART 2: Using Animals =====\n" << std::endl;
    i = 0;
    while (i < size)
    {
        std::cout << animal_array[i]->getType() << std::endl;
        animal_array[i]->makeSound();

        if (Dog* dog = dynamic_cast<Dog*>(animal_array[i]))
            std::cout << dog->getBrain()->getBrainIdea(i) << std::endl;

        if (Cat* cat = dynamic_cast<Cat*>(animal_array[i]))
            std::cout << cat->getBrain()->getBrainIdea(i) << std::endl;

        i++;
    }

    std::cout << "\n===== PART 3: Deleting Animals =====\n" << std::endl;
    i = 0;
    while (i < size)
    {
        delete animal_array[i];
        i++;
    }

    std::cout << "\n===== PART 4: Deep Copy Tests =====\n" << std::endl;

        
        Dog* originalDog = new Dog("dog");
        originalDog->getBrain()->setBrainIdea(0, "Original Dog Idea 0");

        
        Dog* copiedDog = new Dog(*originalDog);

        
        Dog assignedDog;
        assignedDog = *originalDog;

        
        std::cout << "Original Dog idea 0: " << originalDog->getBrain()->getBrainIdea(0) << std::endl;
        std::cout << "Copied Dog idea 0:   " << copiedDog->getBrain()->getBrainIdea(0) << std::endl;
        std::cout << "Assigned Dog idea 0: " << assignedDog.getBrain()->getBrainIdea(0) << std::endl;

        
        originalDog->getBrain()->setBrainIdea(0, "Modified Original Dog Idea 0");

        
        std::cout << "\nAfter modifying original:\n";
        std::cout << "Original Dog idea 0: " << originalDog->getBrain()->getBrainIdea(0) << std::endl;
        std::cout << "Copied Dog idea 0:   " << copiedDog->getBrain()->getBrainIdea(0) << std::endl;
        std::cout << "Assigned Dog idea 0: " << assignedDog.getBrain()->getBrainIdea(0) << std::endl;

        
        delete originalDog;
        delete copiedDog;

    return 0;
}
