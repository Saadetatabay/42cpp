#include "Contact.hpp"

Contact::Contact(){}
Contact::~Contact(){}

void Contact::set_first_name(std::string str)
{
    this->_first_name = str;
}

void Contact::set_last_name(std::string str)
{
    this->_last_name = str;
}

void Contact::set_nick_name(std::string str)
{
    this->_nick_name = str;
}

void Contact::set_phone_number(std::string str)
{
    this->_phone_number = str;
}

void Contact::set_darkest_secret(std::string str)
{
    this->_darkest_secret = str;
}

std::string Contact::get_first_name()
{
    return this->_first_name;
}

std::string Contact::get_last_name()
{
    return this->_last_name;
}

std::string Contact::get_nick_name()
{
    return this->_nick_name;
}

std::string Contact::get_phone_number()
{
    return this->_phone_number;
}

std::string Contact::get_darkest_secret()
{
    return this->_darkest_secret;
}
