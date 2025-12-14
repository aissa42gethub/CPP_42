
#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <string>

class WrongAnimal
{
	public:

		WrongAnimal();
		virtual ~WrongAnimal();
		WrongAnimal( const WrongAnimal& src );
		WrongAnimal& operator=( const WrongAnimal& src );

		WrongAnimal( const std::string& type );

		const std::string&	getType() const;
		void		makeSound() const;

	protected:

		std::string	_type;
};

#endif
