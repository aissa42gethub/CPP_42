
#include <iostream>
#include <string>
#include "Cat.hpp"


Cat::Cat() :
	AAnimal("Cat")
{
	_brain = new Brain();
}

Cat::~Cat()
{
	std::cout << "Cat destructor." << std::endl;
	delete _brain;
}

Cat::Cat( const Cat& src ) :
	AAnimal(src)
{
	_type = src._type;
	_brain = new Brain(*src._brain);
}

Cat& Cat::operator=( const Cat& src )
{
	if (this != &src)
	{
		AAnimal::operator=(src); 
		delete _brain;
		_brain = new Brain(*src._brain);
	}
	return (*this);
}

Cat::Cat( const std::string& type ) :
	AAnimal(type)
{
	_brain = new Brain();
}

Brain	*Cat::getBrain() const
{
	return (_brain);
}


void	Cat::makeSound() const
{
	std::cout << "Miaou! Miaou!" << std::endl;
}
