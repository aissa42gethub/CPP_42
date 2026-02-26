
#include <iostream>
#include <cstdlib>
#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
	(void)ac;
	try
	{
		BitcoinExchange be;
		be.analyse(av[1]);
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
    return (0);
}
