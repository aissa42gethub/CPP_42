
#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# include <string>
# include "Brain.hpp"


/* 

	Definition
		An abstract class is a class that cannot be instantiated on its own.
		It’s meant to define an interface for derived classes.
		In C++, a class becomes abstract if it has at least one pure virtual function
	
	Key points
		Abstract classes can have constructors
		Even though you cannot instantiate them, 
			constructors are called when creating derived objects.
		Abstract classes can have member variables
		Useful for shared data between derived classes.
		Derived classes must implement all pure virtual functions
		Otherwise, the derived class is also abstract
	
	Pure Virtual Function
		A pure virtual function is a virtual function with no implementation 
		in the base class, forcing derived classes to implement it

*/
class AAnimal
{
	public:

		AAnimal();
		virtual ~AAnimal();
		AAnimal( const AAnimal& src );
		AAnimal& operator=( const AAnimal& src );

		AAnimal( const std::string& type );

		const std::string&	getType() const;
		virtual void		makeSound() const = 0;

	protected:

		std::string	_type;
};

#endif
