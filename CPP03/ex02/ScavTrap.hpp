
#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include <string>
# include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
	public:

		~ScavTrap();
		ScavTrap( const ScavTrap& src );
		ScavTrap& operator=( const ScavTrap& src );
		
		ScavTrap( const std::string& name );
		
		void	attack( const std::string& target );
		void	guardGate();

	private:
	
		ScavTrap();

};

# endif
