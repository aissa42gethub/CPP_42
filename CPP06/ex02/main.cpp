
#include "main.hpp"


/* 

	C++ allows you to create multiple functions with the same name as long as 
	their parameter lists are different. This is called overloading

	Why it’s useful in your case
			Pointer version:
				Uses dynamic_cast<T*>(p)
				Returns nullptr if the cast fails
			Reference version:
				Uses dynamic_cast<T&>(p)
				Throws std::bad_cast if the cast fails
			Having two overloaded versions allows you to handle both pointers and references naturally,
			without having to force a pointer-to-reference conversion or vice versa

	How dynamic_cast<T*>(p) works under the hood 
		Every polymorphic object has a vtable (virtual table) pointer.
		dynamic_cast uses the vtable to check the actual type of the object at runtime.
		If the object is compatible with the requested type, it computes the correct pointer offset.
			If incompatible:
					Pointer version → returns nullptr
					Reference version → throws std::bad_cast
					So it’s essentially a runtime-checked pointer adjustment using the vtable
	dynamic_cast:
		Purpose: Runtime-checked cast within an inheritance hierarchy. Requires polymorphic base class (virtual function).
		Conversion type	Success result	Failure result
		Pointer cast	Pointer to derived type	nullptr
		Reference cast	Reference to derived type	Throws std::bad_cast exception
		Key: Safe downcasting. Always check pointer for nullptr or catch exception for references
	RTTI = Run-Time Type Information
		It’s a mechanism in C++ that stores the actual type of an object at runtime.
		Required for polymorphic classes (classes with at least one virtual function).
		Used by:
		dynamic_cast (to check if a base pointer/reference actually points to a derived object)
		typeid (to get the runtime type info of an object)
*/

int main()
{
	srand(static_cast<unsigned int>(time(NULL)));

	Base *ptr = generate();

	// test by pointer
	std::cout << "Test by pointer:" << std::endl;
	identify(ptr);

	// test by reference
	std::cout << "Test by reference:" << std::endl;
	identify(*ptr);

	delete ptr;
	return (0);
}
