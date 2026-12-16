/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 02:24:50 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/16 02:27:04 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/ClapTrap.hpp"
#include "../include/ScavTrap.hpp"

int main()
{
    ScavTrap scav("Serena");

    std::cout << "\n===== INITIAL STATUS =====" << std::endl;
    std::cout << "Health: " << scav.getHitPoints() << std::endl;
    std::cout << "Energy: " << scav.getEnergyPoints() << std::endl;
    std::cout << "Attack Damage: " << scav.getAttackDamage() << std::endl;

    std::cout << "\n===== CONTINUOUS ATTACKS =====" << std::endl;
    for (int i = 0; i < 5; i++)
        scav.attack("Enemy");

    std::cout << "Health remaining: "
              << scav.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << scav.getEnergyPoints() << std::endl;

    std::cout << "\n===== TAKE DAMAGE =====" << std::endl;
    scav.takeDamage(30);

    std::cout << "Health remaining: "
              << scav.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << scav.getEnergyPoints() << std::endl;

    std::cout << "\n===== REPAIR =====" << std::endl;
    scav.beRepaired(15);

    std::cout << "Health remaining: "
              << scav.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << scav.getEnergyPoints() << std::endl;

    std::cout << "\n===== GATE KEEPER MODE =====" << std::endl;
    scav.guardGate();

    std::cout << "\n===== EXHAUST ENERGY =====" << std::endl;
    for (int i = 0; i < 45; i++)
        scav.attack("Enemy");

    std::cout << "Health remaining: "
              << scav.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << scav.getEnergyPoints() << std::endl;

    std::cout << "\n===== NO ENERGY LEFT =====" << std::endl;
    scav.attack("Enemy");
    scav.beRepaired(10);

    std::cout << "Health remaining: "
              << scav.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << scav.getEnergyPoints() << std::endl;

    std::cout << "\n===== FATAL DAMAGE =====" << std::endl;
    scav.takeDamage(200);

    std::cout << "Health remaining: "
              << scav.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << scav.getEnergyPoints() << std::endl;

    std::cout << "\n===== NO HEALTH LEFT =====" << std::endl;
    scav.attack("Enemy");
    scav.beRepaired(10);

    std::cout << "Health remaining: "
              << scav.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << scav.getEnergyPoints() << std::endl;

    std::cout << "\n===== COPY CONSTRUCTOR =====" << std::endl;
    ScavTrap copy(scav);
    std::cout << "Copy Health: " << copy.getHitPoints() << std::endl;
    std::cout << "Copy Energy: " << copy.getEnergyPoints() << std::endl;
    std::cout << "Copy Attack Damage: " << copy.getAttackDamage() << std::endl;

    std::cout << "\n===== ASSIGNMENT OPERATOR =====" << std::endl;
    ScavTrap another("Another");
    another = scav;

    std::cout << "Another Health: " << another.getHitPoints() << std::endl;
    std::cout << "Another Energy: " << another.getEnergyPoints() << std::endl;
    std::cout << "Another Attack Damage: " << another.getAttackDamage() << std::endl;

    return 0;
}
