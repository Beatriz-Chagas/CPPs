/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:45:59 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/18 18:51:30 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
	std::cout << "\n===== 1. Teste do subject =====" << std::endl;
	{
		const Animal* j = new Dog();
		const Animal* i = new Cat();
		delete j;
		delete i;
	}

	std::cout << "\n===== 2. Array de Animals (metade Dog, metade Cat) =====" << std::endl;
	{
		const int N = 10;
		Animal* zoo[N];

		for (int k = 0; k < N; k++)
		{
			if (k < N / 2)
				zoo[k] = new Dog();
			else
				zoo[k] = new Cat();
		}
		for (int k = 0; k < N; k++)
			zoo[k]->makeSound();
		for (int k = 0; k < N; k++)
			delete zoo[k];
	}

	std::cout << "\n===== 3. Animal é abstrata (deve NÃO compilar se descomentar) =====" << std::endl;
	{
		// Animal a;               // erro: cannot declare variable of abstract type
		// Animal* p = new Animal(); // erro: allocating an object of abstract class type
		Dog d;
		const Animal& ref = d;
		ref.makeSound();
	}

	std::cout << "\n===== 4. Dog: cópia profunda =====" << std::endl;
	{
		Dog original;
		original.getBrain()->setIdea(0, "osso");
		Dog copy(original);

		std::cout << (copy.getBrain() != original.getBrain() ? "[OK] " : "[KO] ")
		          << "Brain* diferentes" << std::endl;

		original.getBrain()->setIdea(0, "bola");
		std::cout << (copy.getBrain()->getIdea(0) == "osso" ? "[OK] " : "[KO] ")
		          << "alterar o original não afeta a cópia" << std::endl;
	}

	std::cout << "\n===== 5. Cat: cópia profunda (operator=) =====" << std::endl;
	{
		Cat a;
		a.getBrain()->setIdea(0, "peixe");
		Cat b;
		b = a;

		std::cout << (b.getBrain() != a.getBrain() ? "[OK] " : "[KO] ")
		          << "Brain* diferentes" << std::endl;

		a.getBrain()->setIdea(0, "rato");
		std::cout << (b.getBrain()->getIdea(0) == "peixe" ? "[OK] " : "[KO] ")
		          << "alterar o original não afeta a cópia" << std::endl;
	}

	return 0;
}