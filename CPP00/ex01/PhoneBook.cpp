#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook(){
    _index = 0;
    _count = 0;
}

PhoneBook::~PhoneBook()
{

}

void PhoneBook::addContact(void)
{
    _contacts[_index].init();
    _index++;
    if (_index == 7)
        _index = 0;
    
    if (_count < 8)
        _count++;
}


void PhoneBook::searchContact(void) const {
    if (_count == 0) {
        std::cout << "Phonebook is empty! Please ADD a contact first." << std::endl;
        return;
    }
    std::cout << "---------------------------------------------" << std::endl;
    std::cout << "|" << std::setw(10) << "Index"
              << "|" << std::setw(10) << "First Name"
              << "|" << std::setw(10) << "Last Name"
              << "|" << std::setw(10) << "Nickname" << "|" << std::endl;
    std::cout << "---------------------------------------------" << std::endl;

    for (int i = 0; i < _count; i++) {
        _contacts[i].view(i);
    }
    std::cout << "---------------------------------------------" << std::endl;

    std::string input;

    std::cout << "Enter the index of the contact to view details: ";
    std::getline(std::cin, input);

    if (input.length() == 1 && std::isdigit(input[0]))
    {
        int index = input[0] - '0';

        if (index >= 0 && index < _count)
            _contacts[index].display(index);
        else
            std::cout << "Invalid index! Out of range." << std::endl;

    }
    else
        std::cout << "Invalid input! Please enter a single digit." << std::endl;
}