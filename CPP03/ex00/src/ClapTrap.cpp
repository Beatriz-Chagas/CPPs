/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 18:07:46 by chagas            #+#    #+#             */
/*   Updated: 2026/12/15 18:08:35 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/ClapTrap.hpp"

// Constructor
ClapTrap::ClapTrap(const std::string& name)
    : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap " << _name << " has been created!" << std::endl;
}

// Copy constructor
ClapTrap::ClapTrap(const ClapTrap& other)
    : _name(other._name),
      _hitPoints(other._hitPoints),
      _energyPoints(other._energyPoints),
      _attackDamage(other._attackDamage)
{
    std::cout << "ClapTrap " << _name << " has been copied!" << std::endl;
}

// Assignment operator
ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    if (this != &other)
    {
        _name = other._name;
        _hitPoints = other._hitPoints;
        _energyPoints = other._energyPoints;
        _attackDamage = other._attackDamage;
    }
    std::cout << "ClapTrap " << _name << " has been assigned!" << std::endl;
    return (*this);
}

// Destructor
ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap " << _name << " has been destroyed!" << std::endl;
}

// Attack
void ClapTrap::attack(const std::string& target)
{
    if (_hitPoints == 0 || _energyPoints == 0)
    {
        std::cout << "ClapTrap " << _name
                  << " cannot attack!" << std::endl;
        return;
    }

    _energyPoints--;

    std::cout << "ClapTrap " << _name << " attacks " << target
              << ", causing " << _attackDamage
              << " points of damage!" << std::endl;
}

// Take damage
void ClapTrap::takeDamage(unsigned int amount)
{
    if (_hitPoints == 0)
    {
        std::cout << "ClapTrap " << _name
                  << " is already destroyed!" << std::endl;
        return;
    }

    std::cout << "ClapTrap " << _name
              << " takes " << amount << " points of damage!" << std::endl;

    if (amount >= _hitPoints)
        _hitPoints = 0;
    else
        _hitPoints -= amount;
}

// Repair
void ClapTrap::beRepaired(unsigned int amount)
{
    if (_hitPoints == 0 || _energyPoints == 0)
    {
        std::cout << "ClapTrap " << _name
                  << " cannot be repaired!" << std::endl;
        return;
    }

    _energyPoints--;
    _hitPoints += amount;

    std::cout << "ClapTrap " << _name
              << " repairs itself, recovering " << amount
              << " hit points!" << std::endl;
}
