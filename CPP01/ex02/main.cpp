/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:19:22 by aaissa            #+#    #+#             */
/*   Updated: 2025/11/30 14:19:23 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>  // std::cout, std::endl
#include <string>    // std::string

int main( void )
{
    // Create a std::string variable named 'string' and initialize it
    // with the text "HI THIS IS BRAIN".
    std::string string("HI THIS IS BRAIN");

    // Create a pointer to std::string. The pointer's type is 'std::string*'.
    // '&string' takes the address of the 'string' object, so stringPTR
    // now stores the memory address where 'string' is located.
    std::string *stringPTR = &string;

    // Create a reference to std::string. The type is 'std::string&'.
    // A reference is an alias (another name) for the object 'string'.
    // It must be initialized here, and after this line stringREF and
    // string refer to the same object.
    std::string &stringREF = string;

    // Print the address of the original string object.
    // The '&' here is the address-of operator.
    std::cout << "Adress of string\t\t:" << &string << std::endl;

    // Print the address stored in the pointer. This should be the same
    // address as &string because stringPTR points to string.
    std::cout << "Adress of string by pointer\t:" << stringPTR << std::endl;

    // Print the address of the reference. Since the reference is an alias
    // for 'string', &stringREF gives the same address as &string.
    std::cout << "Adress of string by reference\t:" << &stringREF << std::endl;

    // Print the value (contents) of the original string.
    std::cout << "Value of string\t\t\t:" << string << std::endl;

    // Dereference the pointer to access the string object it points to,
    // then print its value. *stringPTR is equivalent to the object 'string'.
    std::cout << "Value of string by pointer\t:" << *stringPTR << std::endl;

    // Print the value using the reference. The reference is an alias,
    // so printing stringREF is the same as printing string.
    std::cout << "Value of string by reference\t:" << stringREF << std::endl;

    // Return 0 to indicate successful execution.
    return 0;
}
