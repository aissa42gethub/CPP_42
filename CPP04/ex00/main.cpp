
#include <iostream>
#include <string>
#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cout << "Usage: ./program [dog | cat | wrongcat]" << std::endl;
        return 1;
    }

    std::string arg = av[1];

    if (arg == "dog" || arg == "cat")
    {
        std::cout << "Object instantiation\n" << std::endl;

        const Animal* random = new Animal();
        const Animal* animal = NULL;

        if (arg == "dog")
            animal = new Dog();
        else
            animal = new Cat();

        std::cout << "TEST 3: Type identification\n";
        std::cout << animal->getType() << std::endl << std::endl;

        std::cout << "TEST 4: Virtual function dispatch (dynamic polymorphism)\n";
        animal->makeSound();
        random->makeSound();
        std::cout << std::endl;

        std::cout << "TEST 5: Proper destruction of the heap allocated objects\n";
        delete random;
        delete animal;
        std::cout << std::endl;
    }
    else if (arg == "wrongcat")
    {
        std::cout << "Demonstration of missing polymorphism (Wrong classes)\n" << std::endl;

        std::cout << "TEST 1: Wrong hierarchy instantiation\n";
        const WrongAnimal* dummy = new WrongAnimal();
        const WrongAnimal* c = new WrongCat();
        std::cout << std::endl;

        std::cout << "TEST 2: Type identification in wrong hierarchy\n";
        std::cout << c->getType() << std::endl << std::endl;

        std::cout << "TEST 3: Non-virtual function behavior\n";
        c->makeSound();
        dummy->makeSound();
        std::cout << std::endl;

        std::cout << "TEST 4: Destruction of wrong objects\n";
        delete dummy;
        delete c;
        std::cout << std::endl;
    }
    else
    {
        std::cout << "Invalid argument." << std::endl;
        std::cout << "Usage: ./program [dog | cat | wrongcat]" << std::endl;
        return 1;
    }

    return 0;
}
