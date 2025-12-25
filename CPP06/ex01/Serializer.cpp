
#include "Serializer.hpp"
#include <string>

Serializer::Serializer()
{}

Serializer::~Serializer()
{}

Serializer::Serializer( const Serializer& other )
{
	(void)other;
}

Serializer& Serializer::operator=( const Serializer& other )
{
	(void)other;
	return (*this);
}


/* 
    What reinterpret_cast actually does
        reinterpret_cast tells the compiler:
            “Do not convert.
            Do not check meaning.
            Just reinterpret the bits as another type.”

    It is a bit-level reinterpretation, not a value conversion

    Example:
        A pointer is just an address in memory
        That address is stored as bits
        reinterpret_cast lets you view those bits as another type
    This is not conversion it's just reinerpretation ot the same type 
    to another format  
    This exercise is perfect because:
        Pointer → integer → pointer
        Same bits
        Same lifetime
        Same address

*/
uintptr_t Serializer::serialize(Data *ptr)
{
	return (reinterpret_cast<uintptr_t>(ptr));
}

Data* Serializer::deserialize(uintptr_t raw)
{
	return (reinterpret_cast<Data *>(raw));
}
