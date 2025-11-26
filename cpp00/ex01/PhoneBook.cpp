
#include "PhoneBook.hpp"

int PhoneBook::_i = 0;

PhoneBook::PhoneBook(void) {
    return ;
}

PhoneBook::~PhoneBook(void) {
    return ;
}


// If _i ≥ 8, the index wraps around to the beginning (_i % 8),
// so the oldest contact is overwritten automatically.
void PhoneBook::addContact(void) {
    this->book[this->_i % 8].init((this->_i % 8) + 1);
    this->_i++;
}

void ft_putstr(std::string s) {
    if (s.length() < 10)
    {
        std::cout << s;
        int i = 10 - s.length();
        while (i > 0)
        {
            std::cout << " ";
            i--;
        }
    }
    else
        std::cout << s.substr(0, 9) << ".";
}

void PhoneBook::search(void) const {
    int i = 0;

    std::cout << "|---------|----------|----------|----------|" << std::endl;
    std::cout << "|  index  |first name|last name |nick name |" << std::endl;
    std::cout << "|---------|----------|----------|----------|" << std::endl;
    while (i < 8 && i < this->_i)
    {
        std::cout << "|    " << this->book[i].getIndex() << "    |";
        ft_putstr(this->book[i].getFirst());
        std::cout << "|";
        ft_putstr(this->book[i].getLast());
        std::cout << "|";
        ft_putstr(this->book[i].getNick());
        std::cout << "|" << std::endl;
        i++;
    }
    std::cout << "|---------|----------|----------|----------|" << std::endl;
}

void PhoneBook::printContact(int i) const {
    if (i > this->_i)
        return ;
    i--;
    std::cout << "Index: " << this->book[i].getIndex() << std::endl;
    std::cout << "Firstname: " << this->book[i].getFirst() << std::endl;
    std::cout << "Lastname: " << this->book[i].getLast() << std::endl;
    std::cout << "Nickname: " << this->book[i].getNick() << std::endl;
    std::cout << "Phonenumber: " << this->book[i].getNumber() << std::endl;
    std::cout << "Darkest secret: " << this->book[i].getSecret() << std::endl;
}

int PhoneBook::getI(void) const {
    return (this->_i);
}