
#ifndef INTERN_HPP
# define INTERN_HPP

# include <string>
# include "AForm.hpp"
# include "RobotomyRequestForm.hpp"
# include "PresidentialPardonForm.hpp"
# include "ShrubberyCreationForm.hpp"

class Intern
{
	public:
		Intern();
		Intern(const Intern &other);
		Intern &operator=(const Intern &other);
		~Intern();
		AForm*	makeForm(std::string name, std::string target);

	private:

		static AForm* createRobotomy(const std::string& target);
		static AForm* createPresidential(const std::string& target);
		static AForm* createShruberry(const std::string& target);
		
};

#endif