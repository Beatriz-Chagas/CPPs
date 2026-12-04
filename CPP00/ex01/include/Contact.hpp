/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 04:24:45 by bchagas-          #+#    #+#             */
/*   Updated: 2026/11/21 23:48:26 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_H
#define CONTACT_H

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
		void  setNome( const std::string& novoNome);
		void  setSobreNome( const std::string& novoSobrenome);
		void  setApelido( const std::string& novoApelido);
		void  setTelefone( const std::string& novoTelefone);
		void  setSegredo( const std::string& novoSegredo);
		//getters
		std::string	 getNome(void) const;
		std::string	 getSobrenome(void) const;
		std::string	 getApelido(void) const;
		std::string	 getTelefone(void) const;
		std::string	 getSegredo(void) const;
};

#endif
