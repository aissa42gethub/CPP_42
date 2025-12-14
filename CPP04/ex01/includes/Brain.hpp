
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
		void setBrainIdea(int index, const std::string& idea);

	protected:

		std::string	_ideas[100];
};

#endif
