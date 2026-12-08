/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:35:05 by chagas            #+#    #+#             */
/*   Updated: 2026/12/08 00:58:10 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../include/Sed.hpp"

int main(int argc, char **argv)
{
    if (argc != 4)
    {
        std::cerr << "Usage: ./sed_is_for_losers <filename> <s1> <s2>"
                  << std::endl;
        return 1;
    }

    std::string filename = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];

    if (s1.empty())
    {
        std::cerr << "Error: Search string cannot be empty."
                  << std::endl;
        return 1;
    }

    Sed sed(filename, s1, s2);

    if (!sed.execute())
        return 1;

    return 0;
}
