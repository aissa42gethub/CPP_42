
#ifndef CAT_HPP
# define CAT_HPP

# include <string>
# include "Animal.hpp"

class Cat : public Animal
{
	public:

		Cat();
		virtual ~Cat();
		Cat( const Cat& src );
		Cat& operator=( const Cat& src );

		Cat( const std::string& type );

		void	makeSound() const;

};

#endif
