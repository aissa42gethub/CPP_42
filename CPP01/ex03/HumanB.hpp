#ifndef HUMANB_HPP
# define HUMANB_HPP

# include <string>
# include "Weapon.hpp"


class HumanB
{
	public:

		HumanB( const std::string& name );
		~HumanB();

		void	attack();
		void	setWeapon( Weapon& weapon );

	private:
		
		std::string	_name;
		Weapon		*_weapon;

};

#endif
