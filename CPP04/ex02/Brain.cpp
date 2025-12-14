
#include "Brain.hpp"
#include <sstream>

Brain::Brain()
{
	for (int i = 0; i < 100; i++)
	{
		std::stringstream	ss;
		ss << "idea " << i;
		_ideas[i] = ss.str();
	}
}

Brain::~Brain()
{
	std::cout << "Brain destructor." << std::endl;
}

Brain::Brain( const Brain& src )
{
	for (int i = 0; i < 100; i++)
		_ideas[i] = src._ideas[i]; 
}

Brain& Brain::operator=( const Brain& src )
{
	if (this != &src)
	{
		for (int i = 0; i < 100; i++)
			_ideas[i] = src._ideas[i];
	}
	return (*this);
}


std::string	Brain::getBrainIdea(const unsigned int i) const
{
	return (_ideas[i]);
}

