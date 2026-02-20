
#include "Span.hpp"


Span::Span():
	_max(0)
{}

Span::~Span()
{}

Span::Span( const Span& other ):
	_max(other._max)
{
	_vec = other._vec;
}

Span& Span::operator=( const Span& other )
{
	if (this != &other)
	{
		this->_max = other._max;
		this->_vec = other._vec;
	}
	return (*this);
}

Span::Span(unsigned int max):
	_max(max)
{}


const char* Span::TooManyElementsException::what() const throw()
{
	return ("Unable to add another number: Span is full");
}

const char* Span::NotEnoughElementsException::what() const throw()
{
	return ("Unable to find distance: Not enough elements in Span");
}


void	Span::addNumber(int n)
{
	if (_vec.size() == _max)
		throw Span::TooManyElementsException();
	_vec.push_back(n);
}


int Span::shortestSpan() const
{
    if (_vec.size() < 2)
        throw NotEnoughElementsException();

    std::vector<int> tmp = _vec;
    std::sort(tmp.begin(), tmp.end());

    int shortest = std::abs(tmp[0] - tmp[1]);
    size_t i = 1;

    while (i < (tmp.size() - 1)) {
        int diff = std::abs(tmp[i] - tmp[i + 1]);
        if (diff < shortest)
            shortest = diff;
        ++i;
    }

    return shortest;
} 

int		Span::longestSpan() const
{
	if (_vec.size() < 2)
		throw NotEnoughElementsException();
	std::vector<int>::const_iterator min_it = std::min_element(_vec.begin(), _vec.end());
	std::vector<int>::const_iterator max_it = std::max_element(_vec.begin(), _vec.end());
	return (*max_it - *min_it);
}
