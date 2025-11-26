#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP


#include "Contact.hpp"


class   PhoneBook {

public:
 
    PhoneBook(void);
    ~PhoneBook(void);

    void        addContact(void);
    void        search(void) const;
    void        printContact(int i) const;
    int         getI(void) const;

private:

    Contact book[8];
    static int  _i;

};

#endif