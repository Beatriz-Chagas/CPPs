/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:51:32 by chagas            #+#    #+#             */
/*   Updated: 2026/12/03 22:51:41 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PhoneBook.hpp"

// Recebe um campo e valida se nao esta vazio
static bool getInput(const std::string& message, std::string& input)
{
    while (true)
    {
        std::cout << message;

        if (!std::getline(std::cin, input))
            return (false);

        if (!input.empty())
            return (true);

        std::cout << "This field cannot be empty!" << std::endl;
    }
}

// Cria e preenche um contato
static bool createContact(Contact& contact)
{
    std::string input;

    if (!getInput("First name: ", input))
        return (false);
    contact.setNome(input);

    if (!getInput("Last name: ", input))
        return (false);
    contact.setSobreNome(input);

    if (!getInput("Nickname: ", input))
        return (false);
    contact.setApelido(input);

    if (!getInput("Phone number: ", input))
        return (false);
    contact.setTelefone(input);

    if (!getInput("Darkest secret: ", input))
        return (false);
    contact.setSegredo(input);

    return (true);
}

int main(void)
{
    PhoneBook phoneBook;
    std::string command;

    while (true)
    {
        std::cout << "Enter a command (ADD, SEARCH, EXIT): ";

        if (!std::getline(std::cin, command))
            break;

        if (command == "ADD")
        {
            Contact contact;

            if (!createContact(contact))
                break;

            phoneBook.addContact(contact);
            std::cout << "Contact added successfully!" << std::endl;
        }
        else if (command == "SEARCH")
        {
            phoneBook.searchContact();
            if (!std::cin)
                break;
        }
        else if (command == "EXIT")
        {
            break;
        }
    }

    return (0);
}
