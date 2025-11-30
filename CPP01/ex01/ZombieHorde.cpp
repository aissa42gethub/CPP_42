#include <iostream>
#include <string>
#include <sstream>
#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
    Zombie *zombieHorde = new Zombie[N];

    int i = 0;
    while (i < N)
    {
        std::stringstream strStream;
        strStream << name << i;
        zombieHorde[i].setName(strStream.str());
        i++;
    }

    return zombieHorde;
}

