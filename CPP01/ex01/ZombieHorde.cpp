/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ZombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:15 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:16 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <sstream>
#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
    Zombie *zombieHorde = new Zombie[N];

    int i = 0;
    while (i < N)
    {
        std::stringstream strStream;
        strStream << name << i;
        zombieHorde[i].setName(strStream.str());
        i++;
    }

    return zombieHorde;
}

