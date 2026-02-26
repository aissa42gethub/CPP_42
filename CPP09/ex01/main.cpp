
#include <iostream>
#include "RPN.hpp"

int main(int ac, char **av)
{
	if (ac != 2) {
		std::cerr << "Error: one argument needed!" << std::endl;
		return (1);
	}


	try {
		std::string input(av[1]);
		RPN rpn(input);
		std::cout << rpn.getResult() << std::endl;
	}
	catch(const std::exception& e) {
		std::cerr << e.what() << '\n';
	}
	return (0);
}