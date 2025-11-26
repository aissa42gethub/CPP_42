
#include "contact.hpp"

Contact::Contact(void) {
    return ;
}

Contact::~Contact(void) {
    return ;
}

static void  get_data(std::string out, std::string *in)
{
    std::string tmp;

    std::cout << out;
    while (std::getline(std::cin, tmp) && !tmp[0])
    {
        std::cout << "No empty fields!" << std::endl << out;
    }
    *in = tmp;
}

static int check_pb(const std::string &pn)
{
    int i = 0;

    if (pn.empty())
    {
        std::cout << "Please enter a valid number (no brackets, only '+' and digits allowed)" << std::endl;
        return false;
    }

    if ((!std::isdigit(pn[0]) && pn[0] != '+') ||
        (pn[0] == '+' && (pn.size() < 2 || !std::isdigit(pn[1]))))
    {
        std::cout << "Please enter a valid number (no brackets, only '+' and digits allowed)" << std::endl;
        return false;
    }

    i = 1;
    while (i < (int)pn.size())
    {
        if (!std::isdigit(pn[i]))
        {
            std::cout << "Please enter a valid number (no brackets, only '+' and digits allowed)" << std::endl;
            return false;
        }
        i++;
    }

    if ((pn[0] == '+' && (int)pn.size() < 4) ||
        ((int)pn.size() < 3))
    {
        std::cout << "Please enter a valid number (min 3 digits)" << std::endl;
        return false;
    }

    return true;
}

void        Contact::init(int i) {
    std::string tmp_num;
    
    this->_index = i;
    get_data("Firstname: ", &this->_firstname);
    get_data("Lastname: ", &this->_lastname);
    get_data("Nickname: ", &this->_nickname);
    get_data("Number: ", &tmp_num);
    while (!check_pb(tmp_num))
        get_data("Number: ", &tmp_num);
    this->_phonenumber = tmp_num;
    get_data("Darkest secret: ", &this->_dardsecret);
}

// getters 

int         Contact::getIndex(void) const {
    return (this->_index);
}

std::string Contact::getFirst(void) const {
    return (this->_firstname);
}

std::string Contact::getLast(void) const {
    return (this->_lastname);
}

std::string Contact::getNick(void) const {
    return (this->_nickname);
}

std::string Contact::getNumber(void) const {
    return (this->_phonenumber);
}

std::string Contact::getSecret(void) const {
    return (this->_dardsecret);
}
