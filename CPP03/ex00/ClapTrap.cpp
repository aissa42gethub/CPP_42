
#include <iostream>
#include <string>
#include "ClapTrap.hpp"



// Constructors

ClapTrap::ClapTrap() :
	_name("Unamed"),
	_hitPoints(10),
	_energyPoints(10),
	_attackDamage(0)
{
	std::cout << "A new ClapTrap has been born, but wasn't named.\n"
		<< "His name has been set to: Unamed." << std::endl;
}

ClapTrap::ClapTrap( const ClapTrap& src ) :
	_name(src._name),
	_hitPoints(src._hitPoints),
	_energyPoints(src._energyPoints),
	_attackDamage(src._attackDamage)
{
	std::cout << "ClapTrap " << _name
		<< " has just been born and is a copy of "
		<< src.getName() << "!" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap object named " << _name
		<< " has been destroyed." << std::endl;
}

ClapTrap& ClapTrap::operator=( const ClapTrap& src )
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

ClapTrap::ClapTrap( const std::string& name ) :
	_name(name),
	_hitPoints(10),
	_energyPoints(10),
	_attackDamage(0)
{
	std::cout << "Here comes a new challenger: "
		<< "ClapTrap " << _name << "!" << std::endl;
}

// getters 

const std::string&	ClapTrap::getName() const
{
	return(_name);
}

const int&			ClapTrap::getHitPoints() const
{
	return (_hitPoints);
}

const int&			ClapTrap::getEnergyPoints() const
{
	return (_energyPoints);
}

const int&			ClapTrap::getAttackDamage() const
{
	return (_attackDamage);
}


// setters 
void	ClapTrap::setAttackDamage( int damage )
{
	if (damage > 0)
		_attackDamage = damage;
	else
		_attackDamage = 0;
}


// Utilities 
void	ClapTrap::attack( const std::string& target )
{
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name
			<< " is destroyed and cannot attack." << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap " << _name
			<< " is too exhausted and cannot attack." << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << _name
		<< " attacks " << target
		<< " causing " << _attackDamage << " points of damages!"
		<< std::endl;
	_energyPoints--;
	displayStatus();
}

void	ClapTrap::takeDamage( unsigned int amount )
{
	std::cout << "ClapTrap " << _name << " has taken "
		  << amount << " damages! " << std::endl;
	_hitPoints -= amount;
	if (_hitPoints <= 0)
	{
		_hitPoints = 0;
		std::cout << "ClapTrap " << _name
			<< " has been killed!" << std::endl;
		return ;
	}
	displayStatus();
}

void	ClapTrap::beRepaired( unsigned int amount )
{
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name
			<< " is destroyed and cannot be repaired." << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap " << _name
			<< " is too exhausted and cannot be repaired." << std::endl;
		return ;
	}
	if (amount == 0)
	{
		std::cerr << "Error: invalid repair amount." << std::endl;
		return ;
	}
	_hitPoints += amount;
	_energyPoints--;
	std::cout << "ClapTrap " << _name << " repairs itself and gains "
	          << amount << " hit points! " << std::endl;
	displayStatus();
}

void	ClapTrap::displayStatus() const
{
	std::cout << "ClapTrap " << _name << " has "
		<< "HP: " << _hitPoints
		<< " | EP: "<< _energyPoints
		<< " | AD: " << _attackDamage << std::endl;
}
