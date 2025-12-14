
#include "Brain.hpp"
#include <sstream>

Brain::Brain()
{
    int i = 0;
    while (i < 100)
    {
        std::stringstream ss;
        ss << "idea " << i;
        _ideas[i] = ss.str();
        i++;
    }
}

Brain::~Brain()
{
    std::cout << "Brain destructor." << std::endl;
}

Brain::Brain( const Brain& src )
{
    int i = 0;
    while (i < 100)
    {
        _ideas[i] = src._ideas[i];
        i++;
    }
}

Brain& Brain::operator=( const Brain& src )
{
    if (this != &src)
    {
        int i = 0;
        while (i < 100)
        {
            _ideas[i] = src._ideas[i];
            i++;
        }
    }
    return (*this);
}

std::string Brain::getBrainIdea(const unsigned int i) const
{
    return (_ideas[i]);
}

void Brain::setBrainIdea(int index, const std::string& idea)
{
    if (index >= 0 && index < 100) // simple bounds check
        _ideas[index] = idea;
}
