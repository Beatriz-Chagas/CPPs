/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 02:04:06 by chagas            #+#    #+#             */
/*   Updated: 2026/12/07 03:23:37 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include "../include/HumanB.hpp"

HumanB::HumanB(std::string name)
    : name(name), weapon(NULL)
{
}

void HumanB::setWeapon(Weapon& weapon)
{
    this->weapon = &weapon;
}

void HumanB::attack() const
{
    if (weapon != NULL)
    {
        std::cout << name << " attacks with their "
                  << weapon->getType() << std::endl;
    }
}
