/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 03:03:44 by bchagas-          #+#    #+#             */
/*   Updated: 2026/09/30 06:09:39 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Zombie.hpp"

int main(void)
{
    randomChump("Foo");
    
    
    Zombie* zom = newZombie("Fighter");
    zom -> announce();
    delete zom;
    
    return (0);
}