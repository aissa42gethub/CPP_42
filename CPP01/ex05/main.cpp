/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:20:12 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:20:13 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Harl.hpp"




int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cout << "Usage: ./out [ALL | DEBUG | INFO | WARNING | ERROR]" << std::endl;
        return 1;
    }

    std::string level = av[1];
    std::string levels[5] = { "DEBUG", "INFO", "WARNING", "ERROR", "ALL" };

    // Check if the argument matches exactly any valid level
    bool valid = false;
    int i = 0;
    while (i < 5)
    {
        if (level == levels[i])
        {
            valid = true;
            break;
        }
        i++;
    }

    if (!valid)
    {
        std::cout << "Error: invalid level. Expected: DEBUG, INFO, WARNING, ERROR, or ALL." << std::endl;
        return 1;
    }

    
    Harl harl;

    if(level == "ALL")
    {
        harl.complain("DEBUG");
        harl.complain("INFO");
        harl.complain("WARNING");
        harl.complain("ERROR");
    }
    else
        harl.complain(level);
    return 0;
}
