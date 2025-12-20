
#include "Intern.hpp"

Intern::Intern() 
{
}

Intern::Intern(const Intern &other) 
{
  std::cout << "Copy constructor called." << std::endl;
  (void)other;
}

Intern &Intern::operator=(const Intern &other) 
{
  std::cout << "Copy assigment operator called." << std::endl;
  (void)other;
  return *this;
}

Intern::~Intern() 
{ 
}


AForm* Intern::createRobotomy(const std::string& target)
{
	return (new RobotomyRequestForm(target));
}

AForm* Intern::createPresidential(const std::string& target)
{
	return (new PresidentialPardonForm(target));
}

AForm* Intern::createShruberry(const std::string& target)
{
	return (new ShrubberyCreationForm(target));
}

AForm*	Intern::makeForm(std::string name, std::string target)
{
	/* 
		This typedef defines a function pointer type used to map form names
		 to their corresponding creation functions, allowing the Intern to create
		  forms dynamically without conditional logic
	*/
	typedef AForm* (*FormCreator)(const std::string&);

	const std::string names[3] = {
		"robotomy request",
		"presidential pardon",
		"shrubbery creation"
	};

	FormCreator creators[3] = {
		Intern::createRobotomy,
		Intern::createPresidential,
		Intern::createShruberry
	};

	int i = 0;
	while ( i < 3) {
		if (name == names[i]) {
			std::cout << "Intern creates " << name << std::endl;
			return (creators[i](target));
		}
		i++;
	}

	std::cerr << "Intern couldn't find the form " << name << "." << std::endl;
	throw std::invalid_argument("Unknown form name");

}
