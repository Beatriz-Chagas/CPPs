/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 04:23:43 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/03 22:04:01 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Contact.hpp"

Contact::Contact(void) {}
Contact::~Contact(void) {}

//getters
std::string	 Contact::getNome(void) const
{
	return(nome);    
}
std::string	 Contact::getSobrenome(void) const
{
	return(sobrenome);
}
std::string	 Contact::getApelido(void) const
{
	return(apelido);
}
std::string	 Contact::getTelefone(void) const
{
	return(telefone);
}
std::string	 Contact::getSegredo(void) const
{
	return(segredo);
}

//setters
void  Contact::setNome( const std::string& novoNome) 
{
	if(!novoNome.empty()) 
		nome = novoNome;	
} 

void  Contact::setSobreNome( const std::string& novoSobrenome)
{
	if(!novoSobrenome.empty())
		sobrenome = novoSobrenome;
}
void  Contact::setApelido( const std::string& novoApelido)
{
	if(!novoApelido.empty())
		apelido = novoApelido;
}
void  Contact::setTelefone( const std::string& novoTelefone)
{
	if(!novoTelefone.empty())
		telefone = novoTelefone;
}
void  Contact::setSegredo( const std::string& novoSegredo)
{
	if(!novoSegredo.empty())
		segredo = novoSegredo;
}