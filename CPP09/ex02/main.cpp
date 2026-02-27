
#include "PmergeMe.hpp"

int main(int ac, char **av)
{
    if (ac <= 2) {
        std::cerr << "Arguments needed! (two or more positive integers)" << std::endl;
        return (1);
    }
    try
    {
        PmergeMe pm(av);
        std::cout << "Before:  ";
        pm.displayVector();
		
        pm.sort();
		std::cout << "After:   ";
		pm.displayVector();

		pm.displaySortVectorDuration();
		pm.displaySortDequeDuration();
   }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }
    return (0);
}