
#include "PhoneBook.hpp"

int ft_atoi_search(std::string s)
{
    int i = 0;

    if (s[0] == '\0')
        return (0);
    if (s[i] >= '1' && s[i] <= '8' && s[1] == '\0')
        return (s[i] - 48);
    std::cout << "Please enter a number between 1 and 8 (no space, no extra letter)" << std::endl;
    return (-1);
}

int main(void)
{
    PhoneBook phbook;
    std::string input;

    std::cout << "Please enter one of this three commands:\n"
             " - ADD\n"
             " - SEARCH\n"
             " - EXIT "
          << std::endl;

    std::cout << "phonebook > ";

    while (std::getline(std::cin, input) && input.compare("EXIT"))
    {
        if (!input.compare("ADD"))
            phbook.addContact();
        else if(!input.compare("SEARCH"))
        {
            phbook.search();
            std::cout << std::endl;
            std::cout << "Select an index to show info or press 'ENTER' to skip: ";
            std::getline(std::cin, input);
            while (ft_atoi_search(input) == -1)
            {
                std::cout << "Select: ";
                std::getline(std::cin, input);
            }
            if (ft_atoi_search(input))
                phbook.printContact(ft_atoi_search(input));
        }
        std::cout << "phonebook > ";
    }
    return (0);
}