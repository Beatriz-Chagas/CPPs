/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 02:51:13 by chagas            #+#    #+#             */
/*   Updated: 2026/12/04 00:01:08 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <string>
#include <cctype>

int main(int argc, char **argv)
{
    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }

    int i = 1;
    while (i < argc)
    {
        std::string arg = argv[i];

        std::size_t j = 0;
        while (j < arg.length())
        {
            std::cout << (char)std::toupper(arg[j]);
            j++;
        }
        i++;
    }

    std::cout << std::endl;
    return (0);
}

