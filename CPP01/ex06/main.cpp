/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:20:25 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:20:26 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdlib>
#include <iostream>
#include <string>
#include "Harl.hpp"

void	exit_error()
{
	std::cout << "Error: One argument is needed." << std::endl;
	exit(1);
}

int	main(int ac, char **av)
{
	if (ac != 2)
		exit_error();
	
	Harl	harl;
	harl.complain(std::string(av[1]));
	return (0);
}