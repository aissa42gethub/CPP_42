#include <iostream>
#include <string>
#include <cstdio>
#include "Fixed.hpp"



/* 
	Floating-Point Issues
		Precision errors (cannot represent many decimals exactly).
		Rounding errors accumulate over time.
			Toward zero → truncates fractional part
			Toward +∞ → always round up
			Toward -∞ → always round down
		Non-deterministic behavior across platforms/compilers.
		Slow on systems without FPU (floating-point unit).
		No control over integer vs fractional bit sizes.
		Expression results vary based on evaluation/optimization.
		Complex overflow/underflow (NaN, infinity, denormals).
		Bad for money/finance (0.1, 0.01 cannot be exact).
		Harder to debug (hidden tiny errors)
*/

int main( void )
{
	Fixed a;
	Fixed b( a );
	Fixed c;

	c = b;
	
	std::cout << a.getRawBits() << std::endl;
	std::cout << b.getRawBits() << std::endl;
	std::cout << c.getRawBits() << std::endl;
	return (0);
} 


