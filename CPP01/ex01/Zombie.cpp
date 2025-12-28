/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:07 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:08 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <string>
#include "Zombie.hpp"


Zombie::Zombie()
{}

Zombie::Zombie( std::string name) :
    _name(name)
{}


Zombie::~Zombie()
{
    std::cout << _name << " has been destroyed." << std::endl;
}

void    Zombie::setName( std::string name )
{
    _name = name;
}

void    Zombie::announce( void )
{
    std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
