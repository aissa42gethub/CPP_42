
#include <iostream>
#include <string>
#include "Dog.hpp"

Dog::Dog() :
	Animal()
{
	_brain = new Brain();
}

Dog::~Dog()
{
	std::cout << "Dog destructor." << std::endl;
	delete _brain;
}

Dog::Dog( const Dog& src ) :
	Animal(src)
{
	_type = src._type;
	_brain = new Brain(*src._brain);
}

Dog& Dog::operator=( const Dog& src )
{
	if (this != &src)
	{
		Animal::operator=(src); 
		delete _brain;
		_brain = new Brain(*src._brain);
	}
	return (*this);
}

Dog::Dog( const std::string& type ) :
	Animal(type)
{
	std::cout << "Dog constructor." << std::endl;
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
