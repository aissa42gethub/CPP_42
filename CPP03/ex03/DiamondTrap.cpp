
#include <iostream>
#include <string>
#include "DiamondTrap.hpp"


DiamondTrap::DiamondTrap()
{
	_name = "Unamed";
	_hitPoints = 100;
	_energyPoints = 10;
	_attackDamage = 30;
	std::cout << "A new DiamondTrap has been born, but wasn't named.\n"
		<< "His name has been set to: Unamed." << std::endl;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap object named " << _name
		<< " has been destroyed." << std::endl;
}

DiamondTrap::DiamondTrap( const DiamondTrap& src ) :
	ClapTrap(src),
	ScavTrap(src),
	FragTrap(src)
{
	_name = src._name;
	_hitPoints = src._hitPoints;
	_energyPoints = src._energyPoints;
	_attackDamage = src._attackDamage;
	std::cout << "DiamondTrap " << _name
		<< " has just been born and is a copy of "
		<< src.getName() << "!" << std::endl;
}


DiamondTrap& DiamondTrap::operator=( const DiamondTrap& src )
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

DiamondTrap::DiamondTrap( const std::string& name ) :
	ClapTrap(name + "_clap_name"),
	ScavTrap(name),
	FragTrap(name),
	_name(name)
{
	this->_hitPoints = FragTrap::_hitPoints;
	this->_energyPoints = ScavTrap::_energyPoints;
	this->_attackDamage = FragTrap::_attackDamage;
	std::cout << "Here comes a new challenger: "
		<< "DiamondTrap " << _name << "!" << std::endl;
}


void	DiamondTrap::attack( const std::string& target )
{
	ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI()
{
	std::cout << "DiamondTrap Hello, I am " << this->_name
	<< " and my ClapTrap name is " <<  ClapTrap::getName() << std::endl;
}
