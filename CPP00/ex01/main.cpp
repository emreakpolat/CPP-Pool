#include "PhoneBook.hpp"
#include <iostream>
#include <string>

int main(int argc, char **argv)
{
    (void)argv;
    if(argc != 1)
    {
        std::cout << "Just run PhoneBook" << std::endl;
        return (0);
    }
    PhoneBook list;
    std::string command;

    std::cout << "Welcome to the 80s PhoneBook!" << std::endl;
    std::cout << "Available commands: ADD, SEARCH, EXIT" << std::endl;

    while (1)
    {
        std::cout << "PhoneBook> ";

        if (!std::getline(std::cin, command))
        {
            std::cout << "\nExiting PhoneBook..." << std::endl;
            break;
        } 
        std::cout << "[DEBUG] Girilen komut: [" << command << "]" << std::endl;
        std::cout << "[DEBUG] Komut uzunlugu: " << command.length() << std::endl;
        if (command == "ADD")
            list.addContact();
        if (command == "SEARCH")
        {
            list.searchContact();
        }
        if (command == "EXIT")
        {
            std::cout << "Exiting PhoneBook. All contacts are lost forever..." << std::endl;
            break;
        }
    }
    return (0);
}