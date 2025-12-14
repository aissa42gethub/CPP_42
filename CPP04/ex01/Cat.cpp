
#include <iostream>
#include <string>
#include "Cat.hpp"

Cat::Cat() :
	Animal()
{
	_brain = new Brain();
}

Cat::~Cat()
{
	std::cout << "Cat destructor." << std::endl;
	delete _brain;
}

Cat::Cat( const Cat& src ) :
	Animal(src)
{
	_type = src._type;
	_brain = new Brain(*src._brain);
}

Cat& Cat::operator=( const Cat& src )
{
	if (this != &src)
	{
		Animal::operator=(src); 
		delete _brain;
		_brain = new Brain(*src._brain);
	}
	return (*this);
}

Cat::Cat( const std::string& type ) :
	Animal(type)
{
    std::cout << "Cat constructor." << std::endl;
	_brain = new Brain();
}

Brain	*Cat::getBrain() const
{
	return (_brain);
}

void	Cat::makeSound() const
{
	std::cout << "Miaou! Miaou!" << std::endl;
}





////////////////////////////////////////////////////////////////////////////////

/* 
// -------------------------------------------------------------
// Default constructor
// -------------------------------------------------------------
Cat::Cat() :
    Animal("Cat")              // Call base class constructor with type "Cat"
{
    _brain = new Brain();      // Allocate a new Brain for this Cat (dynamic allocation)
}

// -------------------------------------------------------------
// Destructor
// -------------------------------------------------------------
Cat::~Cat()
{
    std::cout << "Cat destructor." << std::endl;
    delete _brain;             // Free the dynamically allocated Brain (prevents memory leak)
}

// -------------------------------------------------------------
// Copy constructor
// -------------------------------------------------------------
Cat::Cat( const Cat& src ) :
    Animal(src)              // Call Animal copy constructor to copy base class part
{
    _type = src._type;       // Copy the Cat's type (redundant if Animal handles it)
    _brain = new Brain(*src._brain); 
                               // Deep copy: allocate a NEW Brain and copy src's Brain data
}

// -------------------------------------------------------------
// Copy assignment operator
// -------------------------------------------------------------
Cat& Cat::operator=( const Cat& src )
{
    if (this != &src)        // Protect against self-assignment (a = a)
    {
        Animal::operator=(src); 
                               // Copy base class (Animal) members

        delete _brain;         // Delete existing Brain to avoid memory leak
        _brain = new Brain(*src._brain);
                               // Deep copy: create a new Brain with same content
    }
    return (*this);            // Return current object to allow chaining
}

// -------------------------------------------------------------
// Constructor that accepts a custom type
// -------------------------------------------------------------
Cat::Cat( const std::string& type ) :
    Animal(type)               // Forward type to Animal constructor
{
    _brain = new Brain();      // Allocate a Brain for this Cat
}

// -------------------------------------------------------------
// Getter for Brain pointer
// -------------------------------------------------------------
Brain* Cat::getBrain() const
{
    return (_brain);           // Provide access to the Cat's Brain
}

// -------------------------------------------------------------
// Cat sound implementation
// -------------------------------------------------------------
void Cat::makeSound() const
{
    std::cout << "Miaou! Miaou!" << std::endl;
}
 */