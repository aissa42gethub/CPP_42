
#ifndef WRONGCAT_HPP
# define WRONGCAT_HPP

# include <string>
# include "WrongAnimal.hpp"

class WrongCat : public WrongAnimal
{
	public:

		WrongCat();
		virtual ~WrongCat();
		WrongCat( const WrongCat& src );
		WrongCat& operator=( const WrongCat& src );

		WrongCat( const std::string& type );

		void	makeSound() const;

};

#endif
