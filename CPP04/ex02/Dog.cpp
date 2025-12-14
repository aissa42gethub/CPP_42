
#include <iostream>
#include <string>
#include "Dog.hpp"


Dog::Dog() :
	AAnimal("Dog")
{
	_brain = new Brain();
}


Dog::~Dog()
{
	std::cout << "Dog destructor." << std::endl;
	delete _brain;
}

Dog::Dog( const Dog& src ) :
	AAnimal(src)
{
	_type = src._type;
	_brain = new Brain(*src._brain);
}

Dog& Dog::operator=( const Dog& src )
{
	if (this != &src)
	{
		AAnimal::operator=(src); 
		delete _brain;
		_brain = new Brain(*src._brain);
	}
	return (*this);
}


Dog::Dog( const std::string& type ) :
	AAnimal(type)
{
	_brain = new Brain();
}

Brain	*Dog::getBrain() const
{
	return (_brain);
}


void	Dog::makeSound() const
{
	std::cout << "Wof! Wof!" << std::endl;
}

