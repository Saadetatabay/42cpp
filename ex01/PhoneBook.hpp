#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <string>
#include "Contact.hpp"

class PhoneBook
{
    private:
        Contact _contacts[8];
        int     _index;

    public:
        PhoneBook();
        ~PhoneBook();

        void search_contact();
        void add_contact();
};

#endif