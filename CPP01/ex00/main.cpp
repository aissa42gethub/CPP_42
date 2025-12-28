/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:18:00 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:18:01 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <iostream>
# include <string>
# include "Zombie.hpp"

Zombie*	newZombie( std::string name );
void	randomChump( std::string name );


void create_zombies_on_stack()
{
    std::cout << "==== Creating 2 zombies by object creation =====" << std::endl;
    Zombie z1("Tar Man");
    Zombie z2("Bub");
    std::cout << std::endl;

    std::cout << "===== Creating 2 zombies with randomChump function =====" << std::endl;
    randomChump("Flyboy");
    randomChump("Cooper");
    std::cout << std::endl;
}


void create_zombies_on_heap(Zombie* heap_zombies[3])
{
    std::cout << "===== Creating 3 zombies with newZombie =====" << std::endl;

    int i = 0;
    const char* zombie_names[3] = { "Alice", "Nemesis", "Alba" };

    while (i < 3)
    {
        heap_zombies[i] = newZombie(zombie_names[i]);
        i++;
    }
    std::cout << std::endl;
}


void free_memory(Zombie* heap_zombies[3])
{
    std::cout << "==== Now deleting heap zombies =====" << std::endl;
    int i = 0;
    while (i < 3)
    {
        delete heap_zombies[i];
        i++;
    }
    std::cout << std::endl;
}

int main(void)
{
    Zombie* heap_zombies[3];

    create_zombies_on_stack();
    create_zombies_on_heap(heap_zombies);

    std::cout << "===== All zombies have been created =====" << std::endl;
    std::cout << std::endl;

    free_memory(heap_zombies);
    std::cout << "===== Now closing the program =====" << std::endl;
    return 0;
}