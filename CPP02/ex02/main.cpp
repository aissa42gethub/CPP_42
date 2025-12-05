#include <iostream>
#include <string>
#include "Fixed.hpp"

Fixed parseArg(const char* arg)
{
    // Convert string to float and then to Fixed
    return Fixed(static_cast<float>(atof(arg)));
}

int main(int argc, char **argv)
{
    if (argc == 1)
    {
        // Default demo
        Fixed a;
        Fixed const b(Fixed(5.05f) * Fixed(2));

        std::cout << "===== Default Fixed Demo =====" << std::endl;
        std::cout << a << std::endl;
        std::cout << ++a << std::endl;
        std::cout << a << std::endl;
        std::cout << a++ << std::endl;
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        std::cout << "Max: " << Fixed::max(a, b) << std::endl;
    }
	else if (argc == 3)
	{
		// Single-operand operator
		Fixed num;
		std::string op;

		// Determine which is the number and which is the operator
		if (std::isdigit(argv[1][0]) || argv[1][0] == '-' || argv[1][0] == '+')
		{
			num = parseArg(argv[1]);
			op = argv[2];
		}
		else
		{
			num = parseArg(argv[2]);
			op = argv[1];
		}

		std::cout << "===== Single-Operand Test =====" << std::endl;
		std::cout << "Original: " << num << std::endl;
		std::cout << "Fixed raw value: " << num.getRawBits() << std::endl;

		if (op == "++")        
		{
			Fixed result = ++num;
			std::cout << "Pre-increment: " << result << std::endl;
		}
		else if (op == "--")   
		{
			Fixed result = --num;
			std::cout << "Pre-decrement: " << result << std::endl;
		}
		else if (op == "++p")  
		{
			Fixed result = num++;
			std::cout << "Post-increment: " << result << std::endl;
		}
		else if (op == "--p")  
		{
			Fixed result = num--;
			std::cout << "Post-decrement: " << result << std::endl;
		}
		else
		{
			std::cerr << "Unknown operator: " << op << std::endl;
			return 1;
		}

		std::cout << "Fixed raw after change: " << num.getRawBits() << std::endl;
		std::cout << "After operation: " << num << std::endl;
	}
	else if (argc == 4)
	{
		// Two-operand operator
		Fixed left = parseArg(argv[1]);
		Fixed right = parseArg(argv[3]);
		std::string op = argv[2];

		std::cout << "===== Two-Operand Test =====" << std::endl;

		// Raw values of operands
		std::cout << "Left raw value:  " << left.getRawBits() << std::endl;
		std::cout << "Right raw value: " << right.getRawBits() << std::endl;

		Fixed result;
		if (op == "+")         result = left + right;
		else if (op == "-")    result = left - right;
		else if (op == "*")    result = left * right;
		else if (op == "/")    result = left / right;
		else if (op == ">")    { std::cout << "Result: " << (left > right) << std::endl; return 0; }
		else if (op == "<")    { std::cout << "Result: " << (left < right) << std::endl; return 0; }
		else if (op == ">=")   { std::cout << "Result: " << (left >= right) << std::endl; return 0; }
		else if (op == "<=")   { std::cout << "Result: " << (left <= right) << std::endl; return 0; }
		else if (op == "==")   { std::cout << "Result: " << (left == right) << std::endl; return 0; }
		else if (op == "!=")   { std::cout << "Result: " << (left != right) << std::endl; return 0; }
		else
		{
			std::cerr << "Unknown operator: " << op << std::endl;
			return 1;
		}

		// Raw value of result
		std::cout << "Result raw value: " << result.getRawBits() << std::endl;
		std::cout << "Result: " << result << std::endl;
	}
	else
    {
        std::cerr << "Usage:\n"
                  << "./out                 -> default demo\n"
                  << "./out <num> <op>      -> single-operand operator (++/--)\n"
                  << "./out <num1> <op> <num2> -> two-operand operator (+, -, *, /, ==, !=, >, <, >=, <=)\n";
        return 1;
    }

    return 0;
}
