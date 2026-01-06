
#include <iostream>
#include <string>
#include "iter.hpp"

int main()
{
	int int_array[5] = {1, 2, 3, 4, 5};
	float float_array[5] = {1.1f, 1.2f, 1.3f, 1.4f, 1.5f};
	std::string string_array[5] = {
		"Hello",
		"World",
		"How are you?",
		"What time is it?",
		"Which world is it?"};

	std::cout << "displaying array of int:" << std::endl;
	iter(int_array, 5, display);
	std::cout << "displaying array of float:" << std::endl;
	iter(float_array, 5, display);
	std::cout << "displaying array of string:" << std::endl;
	iter(string_array, 5, display);

	return (0);
}
