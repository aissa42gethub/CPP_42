
#include <iostream>
#include <string>
#include <cstdlib>
#include "Bureaucrat.hpp"

int main(int ac, char** av)
{
    if (ac != 4)
    {
        std::cerr << "Usage: " << av[0] << " <name> <grade> <++/--> " << std::endl;
        return 1;
    }

    std::string name(av[1]);
    int grade = std::atoi(av[2]);
    std::string op(av[3]);

    try
    {
        Bureaucrat b(name, grade);
        std::cout << b << std::endl;

        if (op == "++")
        {
            try
            {
                b.incrementGrade();
                std::cout << "After promotion: " << b << std::endl;

                b.incrementGrade();
                std::cout << "After second promotion: " << b << std::endl;
            }
            catch (const std::exception& e)
            {
                std::cerr << "\033[34mException\033[0m: caught during promotion: " << e.what() << std::endl;
            }
        }
        else if (op == "--")
        {
            try
            {
                b.decrementGrade();
                std::cout << "After Degradation: " << b << std::endl;

                b.decrementGrade();
                std::cout << "After second Degradation: " << b << std::endl;
            }
            catch (const std::exception& e)
            {
                std::cerr << "\033[34mException\033[0m: caught during Degradation: " << e.what() << std::endl;
            }
        }
        else
        {
            std::cerr << "Invalid operation: use ++ for increment or -- for decrement" << std::endl;
            return 1;
        }
    }
    catch (const std::exception& e)
    {
        std::cerr << "\033[34mException\033[0m: caught during creation: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}

