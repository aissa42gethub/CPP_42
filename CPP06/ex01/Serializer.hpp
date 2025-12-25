
#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

# include <stdint.h>
# include "structure_Data.hpp"


/* 
    This class is not abstract because it has no pure virtual functions;
     it is a utility class used only to group static methods,
      which matches the subject requirement
    Your Serializer is a static utility class (Java-style concept, C++-style implementation):
        No instances allowed
        No state (we mean:The class does not store any data that persists over time.
            No member variables, No internal memory, No object-specific data)
        Only behavior
        Used like a namespace, but with class scoping
        No Inheritance intended

    The goal is:
        casting
        type reinterpretation
        memory addresses
        Not polymorphic behavior
    When to use it
        Pointer ↔ integer conversions (like this exercise)
        Reinterpreting raw memory buffers
        Low-level hardware, networking, or OS programming
    Safety rules:
        Only reinterpret memory that exists and is valid
        Must know the exact type and lifetime
        Must avoid dereferencing invalid pointers
        Round-trip must preserve the original value
*/
class Serializer
{
	private:

		Serializer();
		~Serializer();
		Serializer( const Serializer& other );
		Serializer& operator=( const Serializer& other );

	public:

		static uintptr_t serialize(Data *ptr);
		static Data* deserialize(uintptr_t raw);

};

#endif
