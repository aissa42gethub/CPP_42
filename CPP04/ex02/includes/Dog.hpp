
#ifndef DOG_HPP
# define DOG_HPP

# include <string>
# include <iostream>
# include "AAnimal.hpp"
# include "Brain.hpp"

class Dog : public AAnimal
{
	public:

		Dog();
		~Dog();
		Dog( const Dog& src );
		Dog& operator=( const Dog& src );

		Dog( const std::string& type );

		void	makeSound() const;
		Brain	*getBrain() const;

	private:

		Brain	*_brain;

};

#endif
