/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 22:36:43 by chagas            #+#    #+#             */
/*   Updated: 2026/12/09 19:31:09 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/Harl.hpp"
 
Harl::Harl() {}
Harl::~Harl() {}

void Harl::debug(void)
{
    std::cout << "[ DEBUG ]" << std::endl;
    std::cout << "Eu amo ter bacon extra para o meu "
              << "hamburguer 7XL-duplo-queijo-triplopicles-ketchup-especial."
              << std::endl;
    std::cout << "Eu realmente amo!" << std::endl;
}

void Harl::info(void)
{
    std::cout << "[ INFO ]" << std::endl;
    std::cout << "Eu nao acredito que adicionar bacon extra custa mais dinheiro."
              << std::endl;
    std::cout << "Voces nao colocaram bacon suficiente no meu hamburguer!"
              << std::endl;
    std::cout << "Se tivessem colocado, eu nao estaria pedindo mais!"
              << std::endl;
}

void Harl::warning(void)
{
    std::cout << "[ WARNING ]" << std::endl;
    std::cout << "Eu acho que mereco ter bacon extra de graca."
              << std::endl;
    std::cout << "Eu venho aqui ha anos, enquanto voce comecou "
              << "a trabalhar aqui apenas no mes passado." << std::endl;
}

void Harl::error(void)
{
    std::cout << "[ ERROR ]" << std::endl;
    std::cout << "Isto e inaceitavel! Eu quero falar com o gerente agora."
              << std::endl;
}

void Harl::complain(std::string level)
{
    std::string levels[4] = {
        "DEBUG",
        "INFO",
        "WARNING",
        "ERROR"
    };

    int index = -1;

    for (int i = 0; i < 4; i++)
    {
        if (level == levels[i])
        {
            index = i;
            break;
        }
    }

    switch (index)
    {
        case 0:
            debug();
            // fall through
        case 1:
            info();
            // fall through
        case 2:
            warning();
            // fall through
        case 3:
            error();
            // fall through
            break;
        default:
            std::cout << "[ Probably complaining about insignificant problems ]"
                      << std::endl;
    }
}
