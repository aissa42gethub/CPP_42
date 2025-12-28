/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:51 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:52 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Weapon.hpp"



/* 

	Why not just setting the using setters directly instead of initializing them using conctructors?

	this is why :

			1- Temporary invalid state
				Between creation and calling setType(), _type is empty or uninitialized.
				Some functions might use _type before you call the setter → can cause bugs.

			2- Encapsulation / API clarity
				Constructor guarantees the object is in a valid, ready-to-use state immediately.
				Setters are optional; they allow changes later,
				but don’t replace the constructor’s job of initial setup.
*/

Weapon::Weapon()
{}

Weapon::Weapon( const std::string& type ) :
	_type(type)
{}

Weapon::~Weapon()
{}

const std::string&	Weapon::getType() const
{
	return (_type);
}
void				Weapon::setType( const std::string& type )
{
	_type = type;
}
