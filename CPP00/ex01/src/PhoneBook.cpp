/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 03:16:37 by chagas            #+#    #+#             */
/*   Updated: 2026/12/03 22:54:47 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/PhoneBook.hpp"

PhoneBook::PhoneBook(): position(0), quantity(0) {}
PhoneBook::~PhoneBook() {}
 // Adiciona um contato
void PhoneBook::addContact(const Contact& contact)
{
    contacts[position] = contact;

    if (quantity < 8)
        quantity++;

    position = (position + 1) % 8;
}

// Exibe os dados completos de um contato
void PhoneBook::showContact(int index) const
{
    if (index < 0 || index >= quantity)
        return;

    std::cout << "First name: "
              << contacts[index].getNome() << std::endl;

    std::cout << "Last name: "
              << contacts[index].getSobrenome() << std::endl;

    std::cout << "Nickname: "
              << contacts[index].getApelido() << std::endl;

    std::cout << "Phone number: "
              << contacts[index].getTelefone() << std::endl;

    std::cout << "Darkest secret: "
              << contacts[index].getSegredo() << std::endl;
}

// Exibe a tabela resumida
void PhoneBook::showContacts() const
{
    std::string fields[3];

    std::cout << std::right
              << std::setw(10) << "Index" << "|"
              << std::setw(10) << "First name" << "|"
              << std::setw(10) << "Last name" << "|"
              << std::setw(10) << "Nickname"
              << std::endl;

    for (int i = 0; i < quantity; i++)
    {
        fields[0] = contacts[i].getNome();
        fields[1] = contacts[i].getSobrenome();
        fields[2] = contacts[i].getApelido();

        for (int j = 0; j < 3; j++)
        {
            if (fields[j].length() > 10)
                fields[j] = fields[j].substr(0, 9) + ".";

        }

        std::cout << std::right
                  << std::setw(10) << i << "|"
                  << std::setw(10) << fields[0] << "|"
                  << std::setw(10) << fields[1] << "|"
                  << std::setw(10) << fields[2]
                  << std::endl;
    }
}

// Pesquisa e seleciona um contato
void PhoneBook::searchContact() const
{
    std::string input;
    int index = 0;

    if (quantity == 0)
    {
        std::cout << "PhoneBook is empty!" << std::endl;
        return;
    }

    showContacts();

    std::cout << "Enter contact index: ";

    if (!std::getline(std::cin, input))
        return;

    if (input.empty())
    {
        std::cout << "Invalid index!" << std::endl;
        return;
    }

    for (std::string::size_type i = 0; i < input.length(); i++)
    {
        if (input[i] < '0' || input[i] > '9')
        {
            std::cout << "Invalid index!" << std::endl;
            return;
        }

        index = index * 10 + (input[i] - '0');

        if (index > 7)
        {
            std::cout << "Contact does not exist!" << std::endl;
            return;
        }
    }

    if (index >= quantity)
    {
        std::cout << "Contact does not exist!" << std::endl;
        return;
    }

    showContact(index);
}