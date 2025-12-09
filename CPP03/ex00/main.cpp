
#include <iostream>
#include <string>
#include "ClapTrap.hpp"

int	main( void )
{
	ClapTrap	Miramar("Miramar");
	
	Miramar.attack("Sanhok");
	Miramar.attack("GhilliSuit");
	Miramar.beRepaired(2);
	Miramar.beRepaired(8);
	Miramar.beRepaired(4);
	Miramar.beRepaired(8);
	Miramar.attack("José");
	
	ClapTrap	Sniper("Sniper");
	
	Sniper.attack("IronFang");
	Sniper.takeDamage(5);
	Sniper.beRepaired(2);
	Sniper.takeDamage(5);
	Sniper.attack("p3014");
	Sniper.beRepaired(10);

	return (0);
} 