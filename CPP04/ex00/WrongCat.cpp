
#include <iostream>
#include <string>
#include "WrongCat.hpp"

WrongCat::WrongCat() :
	WrongAnimal("WrongCat")
{}

WrongCat::~WrongCat()
{
	std::cout << "Wrong Cat destructor gets called!" << std::endl;
}

WrongCat::WrongCat( const WrongCat& src ) :
	WrongAnimal(src)
{
	_type = src._type;
}

WrongCat& WrongCat::operator=( const WrongCat& src )
{
	if (this != &src)
	{
		_type = src._type;
	}
	return (*this);
}

WrongCat::WrongCat( const std::string& type ) :
	WrongAnimal(type)
{
	std::cout << "Wrong Cat constructor gets called!" << std::endl;
}

void	WrongCat::makeSound() const
{
	std::cout << "Miaou! Miaou!" << std::endl;
}
