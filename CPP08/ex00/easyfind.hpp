
#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <stdexcept>
# include <algorithm>

template<typename T>
typename T::iterator easyfind(T & container, int n)
{
	typename T::iterator it = std::find(container.begin(), container.end(), n);

	if (it != container.end())
		return (it);
	else
		throw std::runtime_error("Value not found in container");
}


#endif