#include <iostream>
#include <cstdlib>
#include "Serializer.hpp"



/* 
	 reinterpret_cast:
		Purpose: Low-level cast that reinterprets bits (pointer ↔ integer, unrelated pointer types).
		Conversion type	Success result	Failure result
		Pointer → integer / integer → pointer	Converted value (raw address)	Undefined behavior if misused
		Pointer → unrelated pointer	Reinterpreted pointer	Undefined behavior if dereferenced
		Key: The compiler always succeeds; runtime safety is your responsibility

*/

int main(int argc, char **argv)
{
	if (argc != 3)
	{
		std::cout << "Usage: ./out <name> <level>" << std::endl;
		return (1);
	}

	Data original;
	original.name = argv[1];
	original.level = std::atoi(argv[2]);

	// Display original data
	std::cout << "Original values  : name = " << original.name
	          << ", level = " << original.level << std::endl;
    std::cout << "Original pointer : " << &original << std::endl;

	// Serialize
	uintptr_t raw = Serializer::serialize(&original);
	std::cout << "Serialized value : " << raw << std::endl;

	// Deserialize
	Data *recovered = Serializer::deserialize(raw);
	std::cout << "Recovered pointer: " << recovered << std::endl;
	std::cout << "Recovered values : name = "
	          << recovered->name
	          << ", level = "
	          << recovered->level
	          << std::endl;
    
	// Verification
	if (recovered == &original)
        std::cout << "\033[32mSuccess: pointers match\033[0m" << std::endl;
        else
            std::cout << "\033[31mError: pointers do not match\033[0m" << std::endl;
	return (0);
}

