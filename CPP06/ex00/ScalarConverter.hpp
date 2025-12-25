
#ifndef SCALARCONVERTER_HPP
# define SCALARCONVERTER_HPP

# include <string>
# include <cstdlib>
# include <iostream>
# include <limits>
# include <iomanip>
# include <cmath>

class ScalarConverter
{
	public:
		
		/* 
			Static member functions:
				Belong to the class, not individual objects.
				Can be called without creating an instance.
				Cannot access instance-specific data (this) or non-static members.
				Useful for utility classes and its tied to the class itself

			Making all constructors and destructor private tells the compiler:
			 “Nobody outside can create or destroy objects of this class”.
			This enforces that the class is only used as a static utility container,
			and the compiler enforces it by producing an error if anyone tries 
			to instantiate it
			
			Why this makes a utility class
				You want no instances because all functions are static.
				The class is just a namespace-like container for related functions.
				The compiler does not need objects to call static functions
		*/

		static void convert(std::string & literal);

	private:

		ScalarConverter();
		~ScalarConverter();
		ScalarConverter(const ScalarConverter & other);
		ScalarConverter & operator=(const ScalarConverter & other);

		static bool isChar(std::string & literal);
		static bool isInt(std::string & literal);
		static bool isFloat(std::string & literal);
		static bool isDouble(std::string & literal);

		static bool isInIntRange(std::string & literal);
		static bool isFloatInRange(std::string & literal);
		static void printNan();
		static void printInf();
		static void printNegInf();

		static void fromChar(char c);
		static void fromInt(int i);
		static void fromFloat(float f);
		static void fromDouble(double d);

};

#endif