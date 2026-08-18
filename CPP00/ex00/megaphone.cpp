/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 02:51:13 by chagas            #+#    #+#             */
/*   Updated: 2026/08/18 02:51:14 by chagas           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
int main(int argc, char** argv)
{

    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
        return (0);
    }

    std::string arg = argv[1];
    
    if (arg == "shhhhh... I think the students are asleep...")
        std::cout << "SHHHHH... I THINK THE STUDENTS ARE ASLEEP...\n";
    if (arg == "Damnit")
        std::cout << "DAMNIT ! SORRY STUDENTS, I THOUGHT THIS THING WAS OFF.\n";
    return (0);
}
