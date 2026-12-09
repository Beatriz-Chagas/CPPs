/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:36:43 by chagas            #+#    #+#             */
/*   Updated: 2026/12/09 13:46:16 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/Harl.hpp"
 
Harl::Harl() {}
Harl::~Harl() {}

void Harl::debug(void)
{
    std::cout << "DEBUG: Eu amo ter bacon extra para o meu "
              << "hamburguer 7XL-duplo-queijo!" << std::endl;
}

void Harl::info(void)
{
    std::cout << "INFO: Eu nao acredito que adicionar bacon "
              << "extra custa mais dinheiro!" << std::endl;
}

void Harl::warning(void)
{
    std::cout << "WARNING: Eu mereco ter bacon extra de graca. "
              << "Venho aqui ha anos!" << std::endl;
}

void Harl::error(void)
{
    std::cout << "ERROR: Isto e inaceitavel! "
              << "Quero falar com o gerente agora!" << std::endl;
}

void Harl::complain(std::string level)
{
    std::string levels[4] = 
    {
        "DEBUG", "INFO", "WARNING", "ERROR"
    };

    void (Harl::*functions[4])(void) = 
    {
        &Harl::debug, &Harl::info, &Harl::warning, &Harl::error
    };

    for (int i = 0; i < 4; i++)
    {
        if (level == levels[i])
        {
            (this->*functions[i])();
            return;
        }
    }
}
