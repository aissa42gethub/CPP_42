
#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm():
	AForm("presidential pardon form", 25, 5),
	_target("unamed")
{}

PresidentialPardonForm::~PresidentialPardonForm()
{}

PresidentialPardonForm::PresidentialPardonForm( const PresidentialPardonForm& other ):
	AForm(other),
	_target(other._target)
{}

PresidentialPardonForm& PresidentialPardonForm::operator=( const PresidentialPardonForm& other )
{
	if (this != &other)
	{
		AForm::operator=(other);
		_target = other._target;
	}
	return (*this);
}

PresidentialPardonForm::PresidentialPardonForm(const std::string& target):
	AForm("presidential pardon form", 25, 5),
	_target(target)
{}

void	PresidentialPardonForm::execute(Bureaucrat const & executor) const
{
	testExecution(executor);
	std::cout << _target << " has been pardoned by Zaphod Beeblebrox."<< std::endl;
}
