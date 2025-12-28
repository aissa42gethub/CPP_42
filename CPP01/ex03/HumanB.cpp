/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:38 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:39 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <string>
#include "HumanB.hpp"


/* 
	HumanA and HumanB are almost the same except for these two tiny details: 
	• While HumanA takes the Weapon in its constructor, HumanB doesn’t.
	• HumanB may not always have aWeapon, whereasHumanAwill alwaysbearmed.

*/

HumanB::HumanB( const std::string& name ) :
	_name(name)
{}

HumanB::~HumanB()
{}


void	HumanB::setWeapon( Weapon& weapon )
{
	_weapon = &weapon;
}

void	HumanB::attack()
{
	if (!_weapon)
		std::cout << _name << " has no weapon" << std::endl;
	else
		std::cout << _name << " attacks with their " << _weapon->getType() << std::endl;
}