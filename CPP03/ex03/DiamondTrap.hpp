
#ifndef DIAMONTRAP_HPP
# define DIAMONTRAP_HPP

# include <string>
# include "ClapTrap.hpp"
# include "FragTrap.hpp"
# include "ScavTrap.hpp"

/* 
	class ScavTrap : virtual public ClapTrap
	Without virtual inheritance
		You get TWO separate ClapTrap sub-objects, meaning:
		ClapTrap constructor is called twice
		ClapTrap data members exist twice inside DiamondTrap
		Ambiguity errors and conflicts
	With virtual public ClapTrap
		DiamondTrap will contain only ONE shared ClapTrap base, 
		so the ClapTrap constructor is called only once, 
		even though ScavTrap and FragTrap both inherit from it.

*/

class DiamondTrap : public ScavTrap, public FragTrap
{
	public:

		DiamondTrap();
		~DiamondTrap();
		DiamondTrap( const DiamondTrap& src );
		DiamondTrap& operator=( const DiamondTrap& src );
		
		DiamondTrap( const std::string& name );
		
		void	attack( const std::string& target );
		void	whoAmI();

	private:

		std::string	_name;

};

# endif
