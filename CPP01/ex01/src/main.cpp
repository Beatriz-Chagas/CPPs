/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 03:03:44 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/05 18:49:18 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Zombie.hpp"

int main(void)
{
    int N =  5;
    int i = 0;

    Zombie* horde = zombieHorde(N, "Zombie");
    if (horde == NULL)
    {
        std::cout << "Failed to create horde" << std::endl;
        return (1);
    }

    while(i < N)
    {
        horde[i].announce();
        i++;
    }
    delete[] horde;
    return (0);
}