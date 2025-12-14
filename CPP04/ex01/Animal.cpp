
#include <iostream>
#include <string>
#include "Animal.hpp"

Animal::Animal() :
	_type("Unknown animal")
{
	std::cout << "Animal Default constructor." << std::endl;
}

Animal::~Animal()
{
	std::cout << "Animal destructor." << std::endl;
}


Animal::Animal( const Animal& src ) :
	_type(src._type)
{}

Animal& Animal::operator=( const Animal& src )
{
	if (this != &src)
	{
		_type = src._type;
	}
	return (*this);
}

Animal::Animal( const std::string& type ) :
	_type(type)
{
	std::cout << "Animal constructor." << std::endl;
}

const std::string&	Animal::getType() const
{
	return (_type);
}

void	Animal::makeSound() const
{
	std::cout << "Grrrrrrrrrrrrraaaaaawwwwwww!" << std::endl;
}
