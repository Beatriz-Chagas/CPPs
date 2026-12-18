/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chagas <chagas@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 05:39:23 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/18 04:29:35 by chagas           ###   ########.fr       */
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

	std::cout << "\n===== 3. Dog: cópia profunda (construtor de cópia) =====" << std::endl;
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

	std::cout << "\n===== 4. Cat: cópia profunda (operator=) =====" << std::endl;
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

	std::cout << "\n===== 5. Destruir o original e usar a cópia =====" << std::endl;
	{
		Dog* original = new Dog();
		original->getBrain()->setIdea(0, "sobrevivente");
		Dog* copy = new Dog(*original);
		delete original;
		std::cout << (copy->getBrain()->getIdea(0) == "sobrevivente" ? "[OK] " : "[KO] ")
		          << "cópia continua válida" << std::endl;
		delete copy;
	}

	std::cout << "\n===== 6. Auto-atribuição =====" << std::endl;
	{
		Dog d;
		d.getBrain()->setIdea(0, "eu");
		Dog& ref = d;
		d = ref;
		std::cout << (d.getBrain()->getIdea(0) == "eu" ? "[OK] " : "[KO] ")
		          << "valor preservado" << std::endl;
	}

	return 0;
}