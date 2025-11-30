#include <iostream>
#include <string>
#include <sstream>
#include "Zombie.hpp"

Zombie* zombieHorde( int N, std::string name );

// Check if the string contains only digits
bool is_valid(char *str)
{
	while (*str)
	{
		if (!std::isdigit(*str))
			return false;
		str++;
	}
	return true;
}

// Print error and exit
int error_msg()
{
	std::cerr << "Error: you must pass 2 arguments: a positive number and a name"
	          << std::endl;
	return 1;
}

int main(int ac, char **av)
{
	// Basic validation of arguments
	if (ac != 3 || !is_valid(av[1]))
		return error_msg();

	// Convert argument to integer
	int number = 0;
	std::stringstream strStream(av[1]);
	strStream >> number;

	if (number < 1)
		return error_msg();

	// Create the horde
	Zombie *horde = zombieHorde(number, av[2]);

	// Announce all zombies
    int i = 0;
	while ( i < number)
    {
        horde[i].announce();
        i++;
    }
		
	// Free memory
	delete[] horde;

	return 0;
}
