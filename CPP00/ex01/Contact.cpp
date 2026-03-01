#include "Contact.hpp"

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
    while (_firstName.empty())
    {
        std::cout << "First Name: ";
        std::getline(std::cin, _firstName);
    }
    while (_lastName.empty())
    {
        std::cout << "First Name: ";
        std::getline(std::cin, _lastName);
    }
    while (_nickName.empty())
    {
        std::cout << "First Name: ";
        std::getline(std::cin, _nickName);
    }
    while (_phoneNumber.empty())
    {
        std::cout << "First Name: ";
        std::getline(std::cin, _phoneNumber);
    }
    while (_darkestSecret.empty())
    {
        std::cout << "First Name: ";
        std::getline(std::cin, _darkestSecret);
    }
}