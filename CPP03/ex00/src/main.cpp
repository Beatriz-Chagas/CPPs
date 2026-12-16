/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:08:55 by chagas            #+#    #+#             */
/*   Updated: 2026/12/16 00:55:03 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/ClapTrap.hpp"

int main()
{
    ClapTrap clap("Bob");

    std::cout << "\n===== INITIAL STATUS =====" << std::endl;
    std::cout << "Health: " << clap.getHitPoints() << std::endl;
    std::cout << "Energy: " << clap.getEnergyPoints() << std::endl;

   
    std::cout << "\n===== CONTINUOUS ATTACKS =====" << std::endl;
    for (int i = 0; i < 5; i++)
        clap.attack("Enemy");

    std::cout << "Health remaining: "
              << clap.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << clap.getEnergyPoints() << std::endl;

    std::cout << "\n===== TAKE DAMAGE =====" << std::endl;
    clap.takeDamage(4);
    std::cout << "Health remaining: "
              << clap.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << clap.getEnergyPoints() << std::endl;

    std::cout << "\n===== REPAIR =====" << std::endl;
    clap.beRepaired(3);
    std::cout << "Health remaining: "
              << clap.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << clap.getEnergyPoints() << std::endl;

    std::cout << "\n===== EXHAUST ENERGY =====" << std::endl;
    for (int i = 0; i < 5; i++)
        clap.attack("Enemy");
    std::cout << "Health remaining: "
              << clap.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << clap.getEnergyPoints() << std::endl;

    std::cout << "\n===== NO ENERGY LEFT =====" << std::endl;
    clap.attack("Enemy");
    clap.beRepaired(5);

    std::cout << "Health remaining: "
              << clap.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << clap.getEnergyPoints() << std::endl;

    std::cout << "\n===== FATAL DAMAGE =====" << std::endl;
    clap.takeDamage(100);
    std::cout << "Health remaining: "
              << clap.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << clap.getEnergyPoints() << std::endl;

    std::cout << "\n===== NO HEALTH LEFT =====" << std::endl;
    clap.attack("Enemy");
    clap.beRepaired(5);
    std::cout << "Health remaining: "
              << clap.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << clap.getEnergyPoints() << std::endl;

    return 0;
}

