
#include <iostream>
#include <string>
#include <cstdlib>
#include "Bureaucrat.hpp"
#include "Form.hpp"


/* 
	Signing = approving paperwork
	Executing = making it legally active / enforcing it
*/

int main(int argc, char** argv)
{
    if (argc != 6)
    {
        std::cerr << "Usage: "
                  << argv[0]
                  << " <name> <grade> "
                  << "<form_name> <grade_to_sign> <grade_to_exec>"
                  << std::endl;
        return 1;
    }

    std::string name = (argv[1]);
    int grade = std::atoi(argv[2]);
    std::string formName(argv[3]);
    int gradeToSign = std::atoi(argv[4]);
    int gradeToExec = std::atoi(argv[5]);

    try
    {
        std::cout << "----- create bureaucrat ------------" << std::endl;
        Bureaucrat b(name, grade);
        std::cout << b << std::endl;

        std::cout << "\n----- create form -----------------" << std::endl;
        Form f(formName, gradeToSign, gradeToExec);
        std::cout << f << std::endl;

        std::cout << "\n----- result ----------------------" << std::endl;
        b.signForm(f);

        std::cout << "\n----- final form state ------------" << std::endl;
        std::cout << f << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "\n----- exception -------------------" << std::endl;
        std::cerr << e.what() << std::endl;
        return 1;
    }

    return 0;
}
