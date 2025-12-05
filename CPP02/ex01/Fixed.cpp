#include <iostream>
#include <string>
#include "Fixed.hpp"

const int	Fixed::_fract = 8;

Fixed::Fixed() :
	_value(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed( const Fixed& src )
{
	std::cout << "Copy constructor called" << std::endl;

	*this = src;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed& Fixed::operator=( const Fixed& src )
{
	std::cout << "Copy assignment operator called" << std::endl;

	if (this != &src)
		_value = src._value;
	return (*this);
}


// convert to fixed
Fixed::Fixed( const int integer )
{
	std::cout << "Int constructor called" << std::endl;
	_value = integer << _fract;
}

Fixed::Fixed ( const float floating )
{
	std::cout << "Float constructor called" << std::endl;
	
	/* 
		WHY roundf :
		Use float precision
		Return a float
		Avoid promoting to double (saves memory/performance)
	*/
	_value = static_cast<int>(roundf(floating * (1 << _fract)));
}

int	Fixed::getRawBits( void ) const
{
	return (_value);
}

void Fixed::setRawBits( int const raw )
{
	std::cout << "setRawBits member function called" << std::endl;

	_value = raw;
}


// convert from fixed
float	Fixed::toFloat( void ) const
{
	return (static_cast<float>(_value) / (1 << _fract));
}

int		Fixed::toInt( void ) const
{
	return (_value >> _fract);
}


/* 
	fixed.getRawBits() & 0xFF → extracts the fractional part of the fixed-point number (_fract = 8).
		== 0 → fractional part is zero → number is whole → print toInt().
		Else → print toFloat() for numbers with fraction.
		Replacement for 0xFF: (1 << _fract) - 1 → automatically adapts if _fract changes
*/

std::ostream& operator<<( std::ostream& os, const Fixed& fixed )
{
	if ((fixed.getRawBits() & 255) == 0)
		return (os << fixed.toInt());
	return (os << fixed.toFloat());
}
 