
#include <iostream>
#include <string>
#include "Fixed.hpp"

const int	Fixed::_fract = 8;

Fixed&	Fixed::min( Fixed& f1, Fixed& f2 )
{
	if (f1.getRawBits() <= f2.getRawBits())
		return (f1);
	return (f2);
}

const Fixed&	Fixed::min( const Fixed& f1, const Fixed& f2 )
{
	if (f1.getRawBits() <= f2.getRawBits())
		return (f1);
	return (f2);
}

Fixed&	Fixed::max( Fixed& f1, Fixed& f2 )
{
	if (f1.getRawBits() >= f2.getRawBits())
		return (f1);
	return (f2);
}

const Fixed&	Fixed::max( const Fixed& f1, const Fixed& f2 )
{
	if (f1.getRawBits() >= f2.getRawBits())
		return (f1);
	return (f2);
}

Fixed::Fixed() :
	_value(0)
{}

Fixed::Fixed( const Fixed& src )
{
	*this = src;
}

Fixed::~Fixed()
{}

Fixed& Fixed::operator=( const Fixed& src )
{
	if (this != &src)
		_value = src._value;
	return (*this);
}

Fixed::Fixed( const int integer )
{
	_value = integer << _fract;
}

Fixed::Fixed ( const float floating )
{
	_value = static_cast<int>(roundf(floating * (1 << _fract)));
}

int	Fixed::getRawBits( void ) const
{
	return (_value);
}

void Fixed::setRawBits( int const raw )
{
	_value = raw;
}

float	Fixed::toFloat( void ) const
{
	float	res;

	res = static_cast<float>(_value) / static_cast<float>(1 << _fract);
	return (res);
}

int		Fixed::toInt( void ) const
{
	int	res;

	res = _value / (1 << _fract);
	return (res);
}

bool	Fixed::operator>( const Fixed& other ) const
{
	return (this->_value > other._value);
}

bool	Fixed::operator>=( const Fixed& other ) const
{
	return (this->_value >= other._value);
}

bool	Fixed::operator<( const Fixed& other ) const
{
	return (this->_value < other._value);
}

bool	Fixed::operator<=( const Fixed& other ) const
{
	return (this->_value <= other._value);
}

bool	Fixed::operator==( const Fixed& other ) const
{
	return (this->_value == other._value);
}

bool	Fixed::operator!=( const Fixed& other ) const
{
	return (this->_value != other._value);
}

Fixed	Fixed::operator+( const Fixed& other ) const
{
	Fixed	res;

	res.setRawBits(this->_value + other._value);
	return (res);
}

Fixed	Fixed::operator-( const Fixed& other ) const
{
	Fixed	res;

	res.setRawBits(this->_value - other._value);
	return (res);
}

Fixed	Fixed::operator*( const Fixed& other ) const
{
	Fixed	res;

	res.setRawBits((this->_value * other._value) >> _fract);
	return (res);
}

Fixed	Fixed::operator/( const Fixed& other ) const
{
	Fixed	res;

	if (other._value == 0)
	{
		std::cerr << "Error: division by zero" << std::endl;
		res.setRawBits(0);
		return (res);
	}
	res.setRawBits((this->_value << _fract) / other._value);
	return (res);
}

Fixed&	Fixed::operator++() // pre
{
	this->_value += 1;
	return (*this);
}

Fixed	Fixed::operator++(int) // post
{
	Fixed	temp = *this;

	_value += 1;
	return (temp);
}

Fixed&	Fixed::operator--()
{
	this->_value -= 1;
	return (*this);
}

Fixed	Fixed::operator--(int)
{
	Fixed	temp = *this;

	_value -= 1;
	return (temp);
}

std::ostream& operator<<( std::ostream& os, const Fixed& fixed )
{
	if ((fixed.getRawBits() & 0xFF) == 0)
		return (os << fixed.toInt());
	return (os << fixed.toFloat());
}
