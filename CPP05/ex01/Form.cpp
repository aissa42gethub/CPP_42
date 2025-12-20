
#include "Form.hpp"

Form::Form():
	_name("unamed"),
	_signed(false),
	_gradeToSign(1),
	_gradeToExecute(1)
{}

Form::~Form()
{}

Form::Form( const Form& other ):
	_name(other._name),
	_signed(other._signed),
	_gradeToSign(other._gradeToSign),
	_gradeToExecute(other._gradeToExecute)
{
	if (_gradeToSign < 1 || _gradeToExecute < 1)
		throw GradeTooHighException();
	if (_gradeToSign > 150 || _gradeToExecute > 150)
		throw GradeTooLowException();
}

Form& Form::operator=( const Form& other )
{
	if (this != &other)
	{
		_signed = other._signed;
	}
	return (*this);
}

Form::Form(const std::string& name, int gradeToSign, int gradeToExecute):
	_name(name),
	_signed(false),
	_gradeToSign(gradeToSign),
	_gradeToExecute(gradeToExecute)
{
	if (gradeToSign < 1 || gradeToExecute < 1)
		throw GradeTooHighException();
	if (gradeToSign > 150 || gradeToExecute > 150)
		throw GradeTooLowException();
}

const std::string&	Form::getName() const
{
	return (_name);
}

bool				Form::getSigned() const
{
	return (_signed);
}

int			Form::getGradeToExecute() const
{
	return (_gradeToExecute);
}
int			Form::getGradeToSign() const
{
	return (_gradeToSign);
}

void Form::beSigned(const Bureaucrat& b)
{
	if (b.getGrade() > _gradeToSign)
		throw GradeTooLowException();
	_signed = true;
}

const char* Form::GradeTooHighException::what() const throw()
{
	return "Form: Grade too high!";
}

const char* Form::GradeTooLowException::what() const throw()
{
	return "Form: Grade too low!";
}

std::ostream& operator<<(std::ostream& os, const Form& f)
{
	os << "Form: " << f.getName() << std::endl
		<< "grade to execute: " << f.getGradeToExecute() << std::endl
		<< "grade to sign: " << f.getGradeToSign() << std::endl;
	if (f.getSigned())
		os << "Is signed.\n";
	else
		os << "Is not signed.\n";
	return (os);
}
