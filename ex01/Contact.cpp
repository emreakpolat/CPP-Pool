#include "Contact.hpp"
#include <iomanip>

Contact::Contact(){

    _firstName = "";
    _lastName = "";
    _nickName = "";
    _phoneNumber = "";
    _darkestSecret = "";
}

Contact::~Contact(){

}

void Contact::init(void){

    _firstName = "";
    _lastName = "";
    _nickName = "";
    _phoneNumber = "";
    _darkestSecret = "";

    while (_firstName.empty())
    {
        std::cout << "First Name: ";
        std::getline(std::cin, _firstName);
    }
    while (_lastName.empty())
    {
        std::cout << "Last Name: ";
        std::getline(std::cin, _lastName);
    }
    while (_nickName.empty())
    {
        std::cout << "Nick Name: ";
        std::getline(std::cin, _nickName);
    }
    while (_phoneNumber.empty())
    {
        
        std::cout << "Phone Number: ";
        std::getline(std::cin, _phoneNumber);
        if (!_phoneNumber.empty())
        {
            int i = 0;
            while (_phoneNumber[i])
            {
                if (!std::isdigit(_phoneNumber[i]))
                {
                    std::cout << "Phone Number Must be Integer" << std::endl;
                    _phoneNumber = "";
                    break;
                }
                i++;
            }
            
        }
    }
    while (_darkestSecret.empty())
    {
        std::cout << "Darkest Secret: ";
        std::getline(std::cin, _darkestSecret);
    }
}

void Contact::view(int index) const {
    std::cout << "|" << std::setw(10) << index;
    std::cout << "|" << std::setw(10) << (_firstName.length() > 10 ? _firstName.substr(0, 9) + "." : _firstName);
    std::cout << "|" << std::setw(10) << (_lastName.length() > 10 ? _lastName.substr(0, 9) + "." : _lastName);
    std::cout << "|" << std::setw(10) << (_nickName.length() > 10 ? _nickName.substr(0, 9) + "." : _nickName);
    std::cout << "|" << std::endl;
}

void Contact::display(int index) const {
    std::cout << "--- Contact [" << index << "] Details ---" << std::endl;
    std::cout << "First Name     : " << _firstName << std::endl;
    std::cout << "Last Name      : " << _lastName << std::endl;
    std::cout << "Nickname       : " << _nickName << std::endl;
    std::cout << "Phone Number   : " << _phoneNumber << std::endl;
    std::cout << "Darkest Secret : " << _darkestSecret << std::endl;
    std::cout << "---------------------------" << std::endl;
}