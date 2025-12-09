
#include <iostream>
#include <string>
#include "FragTrap.hpp"

/* 
	why do we initialize members inside the default one eventhough we did in 
	paramterized one :
	Because when you call a constructor, only that constructor runs
	nothing from the others is shared automatically
	The default constructor does NOT reuse the parameterized one
	 unless you explicitly call it
*/
FragTrap::FragTrap()
{
	_name = "Unamed";
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "A new FragTrap has been born, but wasn't named.\n"
		<< "His name has been set to: Unamed." << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap object named " << _name
		<< " has been destroyed." << std::endl;
}

FragTrap::FragTrap( const FragTrap& src ) :
	ClapTrap(src)
{
	_name = src._name;
	_hitPoints = src._hitPoints;
	_energyPoints = src._energyPoints;
	_attackDamage = src._attackDamage;
	std::cout << "FragTrap " << _name
		<< " has just been born and is a copy of "
		<< src.getName() << "!" << std::endl;
}

FragTrap& FragTrap::operator=( const FragTrap& src )
{
	if (this != &src)
	{
		_name = src._name;
		_hitPoints = src._hitPoints;
		_energyPoints = src._energyPoints;
		_attackDamage = src._attackDamage;
	}
	return (*this);
}

FragTrap::FragTrap( const std::string& name ) :
	ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 100;
	this->_attackDamage = 30;
	std::cout << "Here comes a new challenger: "
		<< "FragTrap " << _name << "!" << std::endl;
}

void	FragTrap::attack( const std::string& target )
{
	if (_hitPoints == 0)
	{
		std::cout << "FragTrap " << _name
			<< " is destroyed and cannot attack." << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "FragTrap " << _name
			<< " is too exhausted to attack." << std::endl;
		return ;
	}
	std::cout << "FragTrap " << _name
		<< " attacks " << target
		<< " causing " << _attackDamage << " points of damages!"
		<< std::endl;
	_energyPoints--;
	displayStatus();
}

void	FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << _name
		<< " says : High Five man !" << std::endl;
}
