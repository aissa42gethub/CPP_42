
#include "Span.hpp"
#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

int main()
{
	// =======================================================
	try {
		std::cout << "=== Basic test ===" << std::endl;
		Span sp(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << "Shortest span: " << sp.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp.longestSpan() << std::endl;

		std::cout << "\n=== Exception: add too many ===" << std::endl;
		sp.addNumber(42);
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}


	// =======================================================

	try {
		std::cout << "\n=== Exception: not enough elements ===" << std::endl;
		Span sp2(2);
		sp2.addNumber(1);
		std::cout << sp2.shortestSpan() << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}


	// =======================================================

	try {
		std::cout << "\n=== Range insert ===" << std::endl;
		Span sp3(10000);
		std::vector<int> vec;

		int i = 0;
		while (i < 10000) {
			vec.push_back(rand() % 1000000);
			++i;
		}   

		sp3.addNumber(vec.begin(), vec.end());

		std::cout << "Shortest span: " << sp3.shortestSpan() << std::endl;
		std::cout << "Longest span: " << sp3.longestSpan() << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	return (0);
}
