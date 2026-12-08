/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 04:26:50 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/07 18:09:14 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include "Contact.hpp"
#include <cctype>
#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <string>

class PhoneBook
{
    private:
        Contact contacts[8];
        int position;
        int quantity;

    public:
        PhoneBook();
        ~PhoneBook();

        void addContact(const Contact& contact);
        void showContact(int index) const;
        void searchContact() const;
        void showContacts() const;
    
};

#endif