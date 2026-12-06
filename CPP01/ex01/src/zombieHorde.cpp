/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 04:05:49 by chagas            #+#    #+#             */
/*   Updated: 2026/12/05 17:30:58 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
    int i = 0;
    if (N <= 0)
        return (NULL);

    Zombie* horde = new Zombie[N];

    while (i < N)
    {
        horde[i].setName(name);
        i++;
    }

    return (horde);
}