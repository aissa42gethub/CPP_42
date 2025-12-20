
# ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP

# include <iostream>
# include <string>
# include <exception>
# include "AForm.hpp"

/* 
	we include the class AFrom forward dependency to avoid the circular dependency:
	At this point, the compiler does not know what AForm is, 
	because AForm.hpp includes Bureaucrat.hpp, and now the compiler is trying
	 to parse Bureaucrat.hpp before it sees AForm.
*/
class	AForm;


/* 
	Logical grouping / namespacing
		These exceptions are only relevant to the Bureaucrat class. 
		Nesting them inside Bureaucrat tells us that they belong to it
		and avoids polluting the global namespace.
		Without nesting, you might have generic names like GradeTooHighException
		floating around, which could conflict with other classes.

		Suppose another class, say Form, also wants its own GradeTooHighException.
		You would end up with two classes with the same name in the global namespace
		Even if you use ::, in larger projects with multiple headers, multiple definitions
		 of the same class name in the global scope can lead to compiler errors 
		 or ambiguity, especially if both headers are included 
		 in the same translation unit
*/

class   Bureaucrat
{
	public:

		Bureaucrat();
		~Bureaucrat();
		Bureaucrat(const Bureaucrat& other);
		Bureaucrat& operator=(const Bureaucrat& other);

		Bureaucrat(const std::string& name, int grade);
		
		const std::string&	getName() const;
		int					getGrade() const;
		void				incrementGrade();
		void				decrementGrade();
		void				signForm(AForm& form) const;
		void				executeForm(AForm const & form) const;

		class	GradeTooHighException : public std::exception
		{
			public:

				virtual const char* what() const throw();
		};

		class	GradeTooLowException : public std::exception
		{
			public:

				virtual const char* what() const throw();
		};

	private:

		const std::string 	_name;
		int					_grade;

};

std::ostream& operator<<(std::ostream& os, const Bureaucrat& b);

#endif