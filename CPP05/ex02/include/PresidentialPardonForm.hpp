
#ifndef PRESIDENTILAPARDONFORM
# define PRESIDENTILAPARDONFORM

# include <string>
# include <iostream>
# include <exception>
# include <fstream>
# include "AForm.hpp"

class PresidentialPardonForm : public AForm
{
	public:

		PresidentialPardonForm();
		~PresidentialPardonForm();
		PresidentialPardonForm( const PresidentialPardonForm& other );
		PresidentialPardonForm& operator=( const PresidentialPardonForm& other );

		PresidentialPardonForm(const std::string& target);

		void	execute(Bureaucrat const & executor) const;

	private:

		std::string	_target;
};

#endif
