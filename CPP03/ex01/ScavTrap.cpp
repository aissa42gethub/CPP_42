
#include <iostream>
#include <string>
#include "ScavTrap.hpp"


// the constructors we must override them to print different messages
ScavTrap::ScavTrap()
{
	_name = "Unamed";
	_hitPoints = 10;
	_energyPoints = 10;
	_attackDamage = 0;
	std::cout << "A new ScavTrap has been born, but wasn't named.\n"
		<< "His name has been set to: Unamed." << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap object named " << _name
		<< " has been destroyed." << std::endl;
}

ScavTrap::ScavTrap( const ScavTrap& src ) :
	ClapTrap(src)
{
	_name = src._name;
	_hitPoints = src._hitPoints;
	_energyPoints = src._energyPoints;
	_attackDamage = src._attackDamage;
	std::cout << "ScavTrap " << _name
		<< " has just been born and is a copy of "
		<< src.getName() << "!" << std::endl;
}

ScavTrap& ScavTrap::operator=( const ScavTrap& src )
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

ScavTrap::ScavTrap( const std::string& name ) :
	ClapTrap(name)
{
	this->_hitPoints = 100;
	this->_energyPoints = 50;
	this->_attackDamage = 20;
	std::cout << "Here comes a new challenger: "
		<< "ScavTrap " << _name << "!" << std::endl;
}


/* 
	A virtual function is a function in a base class that you expect to override in derived classes.
	attack() must be overridden
	ScavTrap must have a different message for attack
*/
void	ScavTrap::attack( const std::string& target )
{
	if (_hitPoints == 0)
	{
		std::cout << "ScavTrap " << _name
			<< " is destroyed and cannot attack." << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ScavTrap " << _name
			<< " is too exhausted to attack." << std::endl;
		return ;
	}
	std::cout << "ScavTrap " << _name
		<< " attacks " << target
		<< " causing " << _attackDamage << " points of damages!"
		<< std::endl;
	_energyPoints--;
	displayStatus();
}

void ScavTrap::guardGate()
{
	std::cout << "ScavTrap " << _name
		<< " is now in Gate keeper mode." << std::endl;
}
