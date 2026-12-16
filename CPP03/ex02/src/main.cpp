/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 03:54:15 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/16 03:56:56 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/ClapTrap.hpp"
#include "../include/FragTrap.hpp"

int main()
{
    FragTrap frag("Fraggy");

    std::cout << "\n===== INITIAL STATUS =====" << std::endl;
    std::cout << "Health: " << frag.getHitPoints() << std::endl;
    std::cout << "Energy: " << frag.getEnergyPoints() << std::endl;
    std::cout << "Attack Damage: " << frag.getAttackDamage() << std::endl;

    std::cout << "\n===== CONTINUOUS ATTACKS =====" << std::endl;
    for (int i = 0; i < 5; i++)
        frag.attack("Enemy");
    std::cout << "Health remaining: "
              << frag.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << frag.getEnergyPoints() << std::endl;

    std::cout << "\n===== TAKE DAMAGE =====" << std::endl;
    frag.takeDamage(30);
    std::cout << "Health remaining: "
              << frag.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << frag.getEnergyPoints() << std::endl;

    std::cout << "\n===== REPAIR =====" << std::endl;
    frag.beRepaired(15);
    std::cout << "Health remaining: "
              << frag.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << frag.getEnergyPoints() << std::endl;

    std::cout << "\n===== HIGH FIVE REQUEST =====" << std::endl;
    frag.highFivesGuys();

    std::cout << "\n===== EXHAUST ENERGY =====" << std::endl;
    for (int i = 0; i < 95; i++)
        frag.attack("Enemy");
    std::cout << "Health remaining: "
              << frag.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << frag.getEnergyPoints() << std::endl;

    std::cout << "\n===== NO ENERGY LEFT =====" << std::endl;
    frag.attack("Enemy");
    frag.beRepaired(10);
    std::cout << "Health remaining: "
              << frag.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << frag.getEnergyPoints() << std::endl;

    std::cout << "\n===== FATAL DAMAGE =====" << std::endl;
    frag.takeDamage(100);
    std::cout << "Health remaining: "
              << frag.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << frag.getEnergyPoints() << std::endl;

    std::cout << "\n===== NO HEALTH LEFT =====" << std::endl;
    frag.attack("Enemy");
    frag.beRepaired(10);
    std::cout << "Health remaining: "
              << frag.getHitPoints() << std::endl;
    std::cout << "Energy remaining: "
              << frag.getEnergyPoints() << std::endl;

    std::cout << "\n===== COPY CONSTRUCTOR =====" << std::endl;
    FragTrap copy(frag);
    std::cout << "Copy Health: " << copy.getHitPoints() << std::endl;
    std::cout << "Copy Energy: " << copy.getEnergyPoints() << std::endl;
    std::cout << "Copy Attack Damage: " << copy.getAttackDamage() << std::endl;

    std::cout << "\n===== ASSIGNMENT OPERATOR =====" << std::endl;
    FragTrap another("Another");
    another = frag;
    std::cout << "Another Health: " << another.getHitPoints() << std::endl;
    std::cout << "Another Energy: " << another.getEnergyPoints() << std::endl;
    std::cout << "Another Attack Damage: " << another.getAttackDamage() << std::endl;

    std::cout << "\n===== HIGH FIVE AFTER COPY =====" << std::endl;
    copy.highFivesGuys();
    another.highFivesGuys();

    return 0;
}
