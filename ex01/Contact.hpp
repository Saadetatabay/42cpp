#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <string>

class Contact
{
    private:
        std::string _first_name;
        std::string _last_name;
        std::string _nick_name;
        std::string _phone_number;
        std::string _darkest_scret;
        
    public:
        Contact();
        ~Contact();

        void set_first_name(std::string str);
        void set_last_name(std::string str);
        void set_nick_name(std::string str);
        void set_phone_number(std::string str);
        void set_darkest_scret(std::string str);

        std::string get_first_name();
        std::string get_last_name();
        std::string get_nick_name();
        std::string get_phone_number();
        std::string get_darkest_secret();
};

#endif