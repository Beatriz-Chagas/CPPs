/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 04:23:43 by bchagas-          #+#    #+#             */
/*   Updated: 2026/11/19 05:47:35 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(void) {}
Contact::~Contact(void) {}

//getters
std::string	 Contact::getPrimeiroNome(void) const
{
	return(nome);    
}

//setters
void  Contact::setNome( const std::string& novoNome) 
{
	if(!novoNome.empty()) 
		nome = novoNome;	
} 