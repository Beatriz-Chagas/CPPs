/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:08:55 by chagas            #+#    #+#             */
/*   Updated: 2026/12/15 18:09:09 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/ClapTrap.hpp"

int main()
{
    ClapTrap clap("Bob");

    std::cout << "\n--- ATTACK ---" << std::endl;
    clap.attack("Enemy");

    std::cout << "\n--- TAKE DAMAGE ---" << std::endl;
    clap.takeDamage(5);

    std::cout << "\n--- REPAIR ---" << std::endl;
    clap.beRepaired(3);

    std::cout << "\n--- TAKE FATAL DAMAGE ---" << std::endl;
    clap.takeDamage(20);

    std::cout << "\n--- TRY ACTIONS WHEN DESTROYED ---" << std::endl;
    clap.attack("Enemy");
    clap.beRepaired(5);

    return 0;
}
