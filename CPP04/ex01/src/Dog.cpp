/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 05:37:13 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/18 02:40:04 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Dog.hpp"

Dog::Dog() : brain(new Brain())
{
    this->type = "Dog";
    std::cout << "Dog constructor called" << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other), brain(new Brain(*other.brain))
{
    std::cout << "Dog copy constructor called" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
    std::cout << "Dog assignment operator called" << std::endl;

    if (this != &other)
    {
        this->type = other.type;
        *this->brain = *other.brain;
    }

    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called" << std::endl;

    delete this->brain;
}

void Dog::makeSound() const
{
    std::cout << "Woof! Woof!" << std::endl;
}

void Dog::setBrain(const Brain &brain)
{
    *this->brain = brain;
}

Brain *Dog::getBrain(void)
{
    return (this->brain);
}