#include <iostream>
#include <cstdlib>
#include <ctime>

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"



/* 

==================== PROGRAM HELP ====================

------------------------------------------------------
BUREAUCRAT RULES:
  - Grade range: 1 (highest) to 150 (lowest)
  - Creating a Bureaucrat with:
      grade < 1   -> throws GradeTooHighException
      grade > 150 -> throws GradeTooLowException
  - A lower numerical grade means higher authority

------------------------------------------------------
AFORM (ABSTRACT BASE CLASS):
  - Attributes:
      * name (immutable)
      * isSigned (initially false)
      * gradeToSign
      * gradeToExecute
  - Rules:
      * A form must be SIGNED before it can be EXECUTED
      * Signing requires:
          Bureaucrat grade <= gradeToSign
      * Execution requires:
          Bureaucrat grade <= gradeToExecute
      * Otherwise, exceptions are thrown

------------------------------------------------------
CONCRETE FORMS:

1) ShrubberyCreationForm
   - Grade required to sign: 145
   - Grade required to execute: 137
   - Execution:
       Creates a file "<target>_shrubbery"
       containing ASCII trees

2) RobotomyRequestForm
   - Grade required to sign: 72
   - Grade required to execute: 45
   - Execution:
       Makes drilling noises
       50% chance of success: (this dosent mean half of them gonna succeed and 
								the other half failed cuz Each execution 
								is independent and has a probability of 50% to succeed)
         - "<target> has been robotomized successfully"
         - OR "The robotomy has failed"

3) PresidentialPardonForm
   - Grade required to sign: 25
   - Grade required to execute: 5
   - Execution:
       "<target> has been pardoned by Zaphod Beeblebrox"

------------------------------------------------------
COMMON EXECUTION ERRORS:
  - FormNotSignedException:
      Trying to execute an unsigned form
  - GradeTooLowException:
      Bureaucrat grade too low to sign or execute
  - GradeTooHighException:
      Invalid grade at construction time

======================================================



*/
/* ===================== MENU ===================== */

static void	printMenu()
{
	std::cout << "\nChoose a test:\n";
	std::cout << "1) All\n";
	std::cout << "2) Unsigned\n";
	std::cout << "3) Sign\n";
	std::cout << "4) Execute\n";
	std::cout << "5) Robotomy\n";
	std::cout << "> ";
}

/* ===================== EXCEPTION SECTION ===================== */

static void	printException(const std::exception &e)
{
	std::cout << "\n--- EXCEPTION HANDLED ---\n";
	std::cout << e.what() << std::endl;
}

/* ===================== TESTS ===================== */

static void	testUnsigned(Bureaucrat &b)
{
	std::cout << "\n--- UNSIGNED FORM TEST ---\n";

	ShrubberyCreationForm s("home");
	RobotomyRequestForm r("Marvin");
	PresidentialPardonForm p("Ford");

	b.executeForm(s);
	b.executeForm(r);
	b.executeForm(p);
}

static void	testSigning(Bureaucrat &b)
{
	std::cout << "\n--- SIGN TEST ---\n";

	ShrubberyCreationForm s("tree");
	RobotomyRequestForm r("Dumy");
	PresidentialPardonForm p(b.getName());

	b.signForm(s);
	b.signForm(r);
	b.signForm(p);
}

static void	testExecution(Bureaucrat &b)
{
	std::cout << "\n--- EXECUTION TEST ---\n";

	ShrubberyCreationForm s("tree");
	RobotomyRequestForm r("random");
	PresidentialPardonForm p(b.getName());

	b.signForm(s);
	b.signForm(r);
	b.signForm(p);

	b.executeForm(s);
	b.executeForm(r);
	b.executeForm(p);
}

static void	testRobotomy(Bureaucrat &b)
{
	std::cout << "\n--- ROBOTOMY RANDOMNESS TEST ---\n";

	RobotomyRequestForm r("Dumy");

	b.signForm(r);

	int i = 0;
	while (i < 5)
	{
		b.executeForm(r);
		i++;
	}
		
}

static void	runTest(int choice, Bureaucrat &b)
{
	try
	{
		if (choice == 1)
		{
			testUnsigned(b);
			testSigning(b);
			testExecution(b);
			testRobotomy(b);
		}
		else if (choice == 2)
			testUnsigned(b);
		else if (choice == 3)
			testSigning(b);
		else if (choice == 4)
			testExecution(b);
		else if (choice == 5)
			testRobotomy(b);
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
		std::string name = av[1];
		int grade = std::atoi(av[2]);

		Bureaucrat b(name, grade);

		std::cout << "\n--- BUREAUCRAT CREATED ---\n";
		std::cout << b << std::endl;

		int choice;
		printMenu();
		std::cin >> choice;

		runTest(choice, b);
	}
	catch (const std::exception &e)
	{
		printException(e);
	}
	return (0);
}
