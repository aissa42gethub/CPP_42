
#ifndef BRAIN_HPP
# define BRAIN_HPP

# include <string>
# include <iostream>

class Brain
{
	public:

		Brain();
		~Brain();
		Brain( const Brain& src );
		Brain& operator=( const Brain& src );

		std::string	getBrainIdea(const unsigned int i) const;

	protected:

		std::string	_ideas[100];

	private:


};

#endif
