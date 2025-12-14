
#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>

class Animal
{
	public:

		Animal();
		virtual ~Animal();
		Animal( const Animal& src );
		Animal& operator=( const Animal& src );

		Animal( const std::string& type );

		const std::string&	getType() const;
		virtual void		makeSound() const;

	protected:

		std::string	_type;
};

#endif
