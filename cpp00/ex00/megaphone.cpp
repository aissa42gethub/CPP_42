/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 16:23:16 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/26 16:28:34 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

char	*str_to_upper(char *str)
{
	int		i;

	i = 0;
	while (str[i])
    {
        str[i] = toupper(str[i]);
        i++;
    }
	return (str);
}

int		main(int ac, char **av)
{
	if (ac == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
		while (*++av)
			std::cout << str_to_upper(*av) << " ";
	std::cout << "\n";
	return(0);
}