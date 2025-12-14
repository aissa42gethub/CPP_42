
#include <iostream>
#include <string>
#include "Cat.hpp"

Cat::Cat() :
	Animal("Cat")
{
	std::cout << "Cat constructor gets called!" << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat destructor gets called!" << std::endl;
}

Cat::Cat( const Cat& src ) :
	Animal(src)
{
	_type = src._type;
}

Cat& Cat::operator=( const Cat& src )
{
	if (this != &src)
	{
		_type = src._type;
	}
	return (*this);
}

Cat::Cat( const std::string& type ) :
	Animal(type)
{}

void	Cat::makeSound() const
{
	std::cout << "Miaou! Miaou!" << std::endl;
}
