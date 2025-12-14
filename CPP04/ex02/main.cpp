
#include <iostream>
#include <string>
#include <sstream>
#include <cstdlib>
#include "AAnimal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"



void exit_error()
{
    std::cerr << "Error : 1 argument needed (number of animals, max 100)" << std::endl;
    exit(1);
}

int main(int ac, char **av)
{
    if (ac != 2)
        exit_error();

    // ============================================================
    // Convert command-line argument to int using C++98 method
    // ============================================================
    int size = static_cast<int>(std::atoi(av[1]));
    if (size <= 0 || size > 100)
        exit_error();

    AAnimal* animal_array[size];

    // ============================================================
    // PART 0: Abstract Class Test
    // ============================================================
    std::cout << "\n===== PART 0: Abstract Class Test =====\n" << std::endl;
    // AAnimal a; // ❌ Cannot instantiate abstract class
    std::cout << "✅ Cannot instantiate AAnimal directly (compile-time test)\n";

    // ============================================================
    // PART 1: Object Creation
    // ============================================================
    std::cout << "\n===== PART 1: Object Creation =====\n" << std::endl;
    int i = 0;
    while (i < size)
    {
        if (i < size / 2)
            animal_array[i] = new Dog;
        else
            animal_array[i] = new Cat;

        std::cout << "Created " << animal_array[i]->getType() << std::endl;
        i++;
    }

    // ============================================================
    // PART 2: Using Animals (Polymorphism & Brain)
    // ============================================================
    std::cout << "\n===== PART 2: Using Animals =====\n" << std::endl;
    i = 0;
    while (i < size)
    {
        std::cout << animal_array[i]->getType() << " says: ";
        animal_array[i]->makeSound();

        if (Dog* dog = dynamic_cast<Dog*>(animal_array[i]))
            std::cout << "Dog Brain Idea[" << i << "]: "
                      << dog->getBrain()->getBrainIdea(i) << std::endl;

        if (Cat* cat = dynamic_cast<Cat*>(animal_array[i]))
            std::cout << "Cat Brain Idea[" << i << "]: "
                      << cat->getBrain()->getBrainIdea(i) << std::endl;

        i++;
    }

    // ============================================================
    // PART 3: Deleting Animals
    // ============================================================
    std::cout << "\n===== PART 3: Deleting Animals =====\n" << std::endl;
    i = 0;
    while (i < size)
    {
        delete animal_array[i];
        std::cout << "Deleted animal " << i << std::endl;
        i++;
    }

    return 0;
}
