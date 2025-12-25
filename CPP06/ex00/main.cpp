
#include <string>
#include <iostream>
#include "ScalarConverter.hpp"


// LIMITS 
/* 
      int : -2,147,483,648 |  2,147,483,647
	  float :-3.40282 * 10^{38} |  3.40282 * 10^{38}
	  double : -1.79769 * 10^{308} | 1.79769 * 10^{308}
	

*/


/* 
	static_cast:
		Purpose: Compile-time, type-safe conversion. Used for:
		Related class types (upcast/downcast without RTTI check)
		Numeric conversions (float → int, int → double, etc.)

	Conversion type	Success result	Failure result
		Numeric -> related types |	Converted value	Undefined behavior if invalid
		Base → Derived	Pointer/reference casted value | Pointer may become invalid,
		 reference may crash if object is wrong type
		Key: static_cast does NOT check types at runtime,
		so failure can silently produce wrong values or crash


*/

int main(int ac, char **av)
{
	if (ac != 2) {
		std::cerr << "Usage: ./out <argument to convert>" << std::endl;
		return (1);
	}

	std::string arg(av[1]);
	ScalarConverter::convert(arg);
	return (0);
}
