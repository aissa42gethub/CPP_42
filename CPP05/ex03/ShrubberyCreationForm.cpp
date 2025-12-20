
#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm():
	AForm("shrubbery creation form", 145, 137),
	_target("unamed")
{}

ShrubberyCreationForm::~ShrubberyCreationForm()
{}

ShrubberyCreationForm::ShrubberyCreationForm( const ShrubberyCreationForm& other ):
	AForm(other),
	_target(other._target)
{}

ShrubberyCreationForm& ShrubberyCreationForm::operator=( const ShrubberyCreationForm& other )
{
	if (this != &other)
	{
		AForm::operator=(other);
		_target = other._target;
	}
	return (*this);
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string& target):
	AForm("shrubbery creation form", 145, 137),
	_target(target)
{}

void	ShrubberyCreationForm::execute(Bureaucrat const & executor) const
{
	testExecution(executor);
	std::string filename(_target + "_shrubbery");
	std::ofstream file(filename.c_str());
	if (!file)
		throw std::runtime_error("Could not open file");
	file	<< "      /\\\n"
			<< "     /\\*\\\n"
			<< "    /\\*\\*\\\n"
			<< "   /*/\\/\\/\\\n"
			<< "  /\\*\\/\\*\\/\\\n"
			<< " /\\*\\/\\*\\/\\/\\\n"
			<< "/\\*\\/\\/*/\\/*/\\\n"
			<< "      ||\n"
			<< "      ||\n"
			<< "      ||\n";
	file.close();
}
