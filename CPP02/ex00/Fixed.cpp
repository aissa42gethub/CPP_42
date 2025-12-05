#include <iostream>
#include <string>
#include "Fixed.hpp"



/* 
	Private static members are always shared and exist once.
	Defining them in the .cpp does not break encapsulation.
	You cannot access them outside the class — the compiler enforces this.
	You only define in .cpp to avoid multiple definition errors

	HERE -> fract is contst bcuz : the number of fractional bits must never change
	AND -> its static bcuz : one single shared copy for all objects,not stored per instance
		no memory waste
*/
const int	Fixed::_fract = 8;


Fixed::Fixed() :
	_value(0)
{
	std::cout << "Default constructor called" << std::endl;
}



Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}


/* 
	The copy constructor is used to create a new object as a copy of an existing object.
	 It is called when a new object is initialized with another object of the same class

*/

Fixed::Fixed( const Fixed& src )
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
}


/* 
	The copy assignment operator is used to assign the values of one existing object 
	to another existing object of the same class. It is called when you use 
	the = operator to assign one object to another after both have already
	 been constructed
*/

/* 
	Key Differences

		Copy Constructor:
			Initializes a new object from an existing one.
			Called during object creation.

		Copy Assignment Operator:
			Assigns the value from one existing object to another.
			Called during assignment after both objects are already created

*/

Fixed& Fixed::operator=( const Fixed& src )
{
	std::cout << "Copy assignment operator called" << std::endl;

	if (this != &src)
		this->_value = src._value;
	return (*this);
}

int	Fixed::getRawBits( void ) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (_value);
}

void Fixed::setRawBits( int const raw )
{
	std::cout << "setRawBits member function called" << std::endl;
	_value = raw;
}