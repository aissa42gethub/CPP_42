#include <iostream>
#include <string>
#include "Point.hpp"


Point::Point() :
	_x(0),
	_y(0)
{}

Point::Point( const Point& src ) :
	_x(src._x),
	_y(src._y)
{}

Point::~Point()
{}

Point& Point::operator=( const Point& src )
{
	// non assignable due to const variables
	(void)src;
	return (*this);
}

Point::Point( const int x, const int y ) :
	_x(x),
	_y(y)
{}

Point::Point( const float x, const float y ) :
	_x(x),
	_y(y)
{}
Point::Point( const int x, const float y ) :
	_x(x),
	_y(y)
{}

Point::Point( const float x, const int y ) :
	_x(x),
	_y(y)
{}

Fixed	Point::getFixedX() const
{
	return (_x);
}

Fixed	Point::getFixedY() const
{
	return (_y);
}

