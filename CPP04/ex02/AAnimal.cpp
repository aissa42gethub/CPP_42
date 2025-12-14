
#include <iostream>
#include <string>
#include "AAnimal.hpp"

AAnimal::AAnimal() :
	_type("Unknown animal")
{}

AAnimal::~AAnimal()
{
	std::cout << "AAnimal destructor." << std::endl;
}

AAnimal::AAnimal( const AAnimal& src ) :
	_type(src._type)
{}

AAnimal& AAnimal::operator=( const AAnimal& src )
{
	if (this != &src)
	{
		_type = src._type;
	}
	return (*this);
}


AAnimal::AAnimal( const std::string& type ) :
	_type(type)
{}

const std::string&	AAnimal::getType() const
{
	return (_type);
}

void	AAnimal::makeSound() const
{
	std::cout << "Grrrrrrrrrrrrrrrrrrrrrrrrrrrraaaaaawwwwwww!" << std::endl;
}
