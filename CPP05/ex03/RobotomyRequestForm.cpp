
#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm():
	AForm("robotomy request form", 72, 45),
	_target("unamed")
{}


RobotomyRequestForm::~RobotomyRequestForm()
{}

RobotomyRequestForm::RobotomyRequestForm( const RobotomyRequestForm& other ):
	AForm(other),
	_target(other._target)
{}

RobotomyRequestForm& RobotomyRequestForm::operator=( const RobotomyRequestForm& other )
{
	if (this != &other)
	{
		AForm::operator=(other);
		_target = other._target;
	}
	return (*this);
}

RobotomyRequestForm::RobotomyRequestForm(const std::string& target):
	AForm("robotomy request form", 72, 45),
	_target(target)
{}

/* void	RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
	 
		Consequences:
			Random generator reseeded every call
			If you call execute() multiple times very quickly, time(NULL) may return the same value →
			rand() produces the same number every call
			Robotomy may always succeed or always fail
			Randomness becomes fake, violating the subject requirement
			✅ So static is used to ensure srand is called exactly once, 
			even if execute() runs multiple times
	
	static int r = 0;
	if (!r)
	{
		r = 1;
		srand(time(NULL));
	}
	testExecution(executor);
	std::cout << "* drilling noise *" << std::endl;
	int value = rand();
	if (value % 2)
		std::cout << "The robotomy has failed." << std::endl;
	else
		std::cout << _target << " has been robotomized successfuly." << std::endl;
} */


void RobotomyRequestForm::execute(Bureaucrat const & executor) const
{
    static int r = 0;
    if (!r)
    {
        r = 1;
        srand(time(NULL)); // Seed once for true randomness
    }

    testExecution(executor);
    std::cout << "* drilling noise *" << std::endl;

    int value = rand();
    if (value % 2)
        std::cout << "\033[31mThe robotomy has failed.\033[0m" << std::endl; // Red
    else
        std::cout << "\033[32m" << _target << " has been robotomized successfully.\033[0m" << std::endl; // Green
}
