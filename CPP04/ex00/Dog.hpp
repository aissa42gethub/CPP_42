
#ifndef DOG_HPP
# define DOG_HPP

# include <string>
# include "Animal.hpp"

class Dog : public Animal
{
	public:

		Dog();
		virtual ~Dog();
		Dog( const Dog& src );
		Dog& operator=( const Dog& src );

		Dog( const std::string& type );

		void	makeSound() const;

};

#endif
