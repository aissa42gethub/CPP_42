
#include <iostream>
#include "Intern.hpp"
#include "Bureaucrat.hpp"
#include "AForm.hpp"


#include <iostream>
#include <cstdlib>

#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include "AForm.hpp"

/* ===================== MENU ===================== */

static void	printMenu()
{
	std::cout << "\nChoose a test:\n";
	std::cout << "1) Valid forms list\n";
	std::cout << "2) Invalid forms list\n";
	std::cout << "> ";
}

/* ===================== EXCEPTION SECTION ===================== */

static void	printException(const std::exception &e)
{
	std::cout << "\n--- EXCEPTION HANDLED ---\n";
	std::cout << e.what() << std::endl;
}

/* ===================== TESTS ===================== */

static void	testValidForms(Intern &intern, Bureaucrat &b)
{
	std::cout << "\n--- VALID FORMS TEST ---\n";

	AForm *forms[3];

	forms[0] = intern.makeForm("robotomy request", "Random");
	forms[1] = intern.makeForm("shrubbery creation", "tree");
	forms[2] = intern.makeForm("presidential pardon", "Dummy");
	
	int i = 0; 
	while (i < 3)
	{
		b.signForm(*forms[i]);
		b.executeForm(*forms[i]);
		delete forms[i];
		i++;
	}
}

static void	testInvalidForms(Intern &intern)
{
	std::cout << "\n--- INVALID FORMS TEST ---\n";

	// This should throw or print an error inside makeForm
	AForm *form = intern.makeForm("unknown form", "Nowhere");

	// Safety (in case implementation returns NULL instead of throwing)
	if (form)
		delete form;
}

/* ===================== RUNNER ===================== */

static void	runTest(int choice, Intern &intern, Bureaucrat &b)
{
	try
	{
		if (choice == 1)
			testValidForms(intern, b);
		else if (choice == 2)
			testInvalidForms(intern);
		else
			std::cout << "Invalid choice\n";
	}
	catch (const std::exception &e)
	{
		printException(e);
	}
}

/* ===================== MAIN ===================== */

int main(int ac, char **av)
{
	if (ac != 3)
	{
		std::cout << "Usage: ./out <name> <grade>\n";
		return (1);
	}

	try
	{
		std::string	name = av[1];
		int			grade = std::atoi(av[2]);

		Bureaucrat	b(name, grade);
		Intern		intern;

		std::cout << "\n--- BUREAUCRAT CREATED ---\n";
		std::cout << b << std::endl;

		int choice;
		printMenu();
		std::cin >> choice;

		runTest(choice, intern, b);
	}
	catch (const std::exception &e)
	{
		printException(e);
	}
	return (0);
}
