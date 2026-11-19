/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 04:24:45 by bchagas-          #+#    #+#             */
/*   Updated: 2026/11/19 05:37:15 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_H
#define CONTACT_H

#include <iostream>
#include <string>

class Contact
{
	private:
		std::string  nome;
		std::string  sobrenome;
		std::string  apelido;
		std::string  telefone;
		std::string  segredo;
	
	public:
		Contact();
		~Contact();
		//setters
		void  Contact::setNome( const std::string& novoNome);
		//getters
		std::string	 Contact::getPrimeiroNome(void) const;
};

#endif