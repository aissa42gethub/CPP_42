
#include <iostream>
#include <string>
#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() :
	_type("Unknown animal")
{
	std::cout << "Wrong Animal Default constructor gets called!" << std::endl;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "Wrong Animal destructor gets called!" << std::endl;
}

WrongAnimal::WrongAnimal( const WrongAnimal& src ) :
	_type(src._type)
{}

WrongAnimal& WrongAnimal::operator=( const WrongAnimal& src )
{
	if (this != &src)
	{
		_type = src._type;
	}
	return (*this);
}

WrongAnimal::WrongAnimal( const std::string& type ) :
	_type(type)
{
	std::cout << "Wrong Animal constructor gets called!" << std::endl;
}

const std::string&	WrongAnimal::getType() const
{
	return (_type);
}

void	WrongAnimal::makeSound() const
{
	std::cout << "Grrrrrrrrrrrrrrrrrrrrrrrrrrrraaaaaawwwwwww!" << std::endl;
}
