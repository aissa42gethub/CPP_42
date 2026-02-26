
#pragma once

#include <cstdlib>
#include <iostream>
#include <exception>
#include <sstream>
#include <stack>

class RPN
{
	private:

		std::stack<int> _stack;

		bool isValidInt(const std::string & number) const;
		void add();
		void subtract();
		void multiply();
		void divide();

	public:

		RPN();
		~RPN();
		RPN(const RPN & other);
		RPN & operator=(const RPN & other);

		RPN(const std::string & input);

		int getResult() const;

		class InvalidInputException : public std::exception
		{
			const char * what() const throw();
		};
		
};
