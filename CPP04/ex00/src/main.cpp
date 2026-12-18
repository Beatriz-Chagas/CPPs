#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

static void title(const std::string& s)
{
	std::cout << "\n\033[1;36m===== " << s << " =====\033[0m" << std::endl;
}

static void animalCall(const Animal& a)
{
	// Polimorfismo por referência
	std::cout << "[ref] " << a.getType() << ": ";
	a.makeSound();
}

static void wrongCall(const WrongAnimal& a)
{
	std::cout << "[ref] " << a.getType() << ": ";
	a.makeSound();
}

int main()
{
	title("1. Teste do subject");
	{
		const Animal* meta = new Animal();
		const Animal* j = new Dog();
		const Animal* i = new Cat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound(); // som de gato
		j->makeSound(); // som de cachorro
		meta->makeSound(); // som genérico

		delete meta;
		delete j; // destrutor virtual: ~Dog e depois ~Animal
		delete i;
	}

	title("2. WrongAnimal / WrongCat (polimorfismo quebrado)");
	{
		const WrongAnimal* meta = new WrongAnimal();
		const WrongAnimal* i = new WrongCat();

		std::cout << i->getType() << " " << std::endl;
		i->makeSound(); // deve imprimir o som do WrongAnimal
		meta->makeSound();

		delete meta;
		delete i; // sem destrutor virtual, ~WrongCat não é chamado
	}

	title("3. WrongCat usado como WrongCat (som correto)");
	{
		const WrongCat wc;
		std::cout << wc.getType() << std::endl;
		wc.makeSound(); // aqui sim, o som do WrongCat
	}

	title("4. Objetos na stack");
	{
		Animal a;
		Dog d;
		Cat c;
		std::cout << "Animal: '" << a.getType() << "'" << std::endl;
		std::cout << "Dog:    '" << d.getType() << "'" << std::endl;
		std::cout << "Cat:    '" << c.getType() << "'" << std::endl;
		a.makeSound();
		d.makeSound();
		c.makeSound();
	}

	title("5. Passagem por referência (polimorfismo)");
	{
		Animal a;
		Dog d;
		Cat c;
		animalCall(a);
		animalCall(d);
		animalCall(c);

		WrongAnimal wa;
		WrongCat wc;
		wrongCall(wa);
		wrongCall(wc); // continua com o som do WrongAnimal
	}

	title("6. Array de ponteiros Animal*");
	{
		const int N = 6;
		Animal* zoo[N];
		for (int k = 0; k < N; k++)
		{
			if (k % 2 == 0)
				zoo[k] = new Dog();
			else
				zoo[k] = new Cat();
		}
		for (int k = 0; k < N; k++)
		{
			std::cout << k << " - " << zoo[k]->getType() << ": ";
			zoo[k]->makeSound();
		}
		for (int k = 0; k < N; k++)
			delete zoo[k];
	}

	title("7. Cópia e atribuição (Dog, Cat, Animal)");
	{
		Dog d1;
		Dog d2(d1); // construtor de cópia
		Dog d3;
		d3 = d1; // operator=
		std::cout << d2.getType() << " / " << d3.getType() << std::endl;
		d2.makeSound();
		d3.makeSound();

		Cat c1;
		Cat c2(c1);
		Cat c3;
		c3 = c1;
		std::cout << c2.getType() << " / " << c3.getType() << std::endl;
		c2.makeSound();
		c3.makeSound();

		Animal a1;
		Animal a2(a1);
		Animal a3;
		a3 = a1;
		std::cout << "'" << a2.getType() << "' / '" << a3.getType() << "'" << std::endl;
	}

	title("8. Slicing: Animal recebendo um Dog por valor/atribuição");
	{
		Dog d;
		Animal sliced(d); // cópia de Animal a partir de Dog
		std::cout << "type copiado: " << sliced.getType() << std::endl;
		sliced.makeSound(); // som de Animal, pois o objeto é um Animal
	}

	title("9. Atribuição entre tipos diferentes via ponteiro base");
	{
		Animal* p = new Dog();
		p->makeSound();
		delete p;
		p = new Cat();
		p->makeSound();
		delete p;
	}

	title("10. Auto-atribuição");
	{
		Dog d;
		Dog& ref = d;
		d = ref;
		std::cout << d.getType() << std::endl;
		d.makeSound();
	}

	return 0;
}