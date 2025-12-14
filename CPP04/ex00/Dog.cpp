
#include <iostream>
#include <string>
#include "Dog.hpp"

Dog::Dog() :
	Animal("Dog")
{
	std::cout << "Dog constructor gets called!" << std::endl;
}

Dog::~Dog()
{
	std::cout << "Dog destructor gets called!" << std::endl;
}

Dog::Dog( const Dog& src ) :
	Animal(src)
{
	_type = src._type;
}

Dog& Dog::operator=( const Dog& src )
{
	if (this != &src)
	{
		_type = src._type;
	}
	return (*this);
}

Dog::Dog( const std::string& type ) :
	Animal(type)
{}

void	Dog::makeSound() const
{
	std::cout << "Wof! Wof!" << std::endl;
}
