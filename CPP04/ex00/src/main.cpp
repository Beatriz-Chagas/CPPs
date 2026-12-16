/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bchagas- <bchagas-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 05:39:23 by bchagas-          #+#    #+#             */
/*   Updated: 2026/12/16 05:39:24 by bchagas-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "\n=== TEST 1: Individual objects ===" << std::endl;

    Animal animal;
    Dog dog;
    Cat cat;

    std::cout << animal.getType() << std::endl;
    std::cout << dog.getType() << std::endl;
    std::cout << cat.getType() << std::endl;

    animal.makeSound();
    dog.makeSound();
    cat.makeSound();

    std::cout << "\n=== TEST 2: Polymorphism ===" << std::endl;

    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << std::endl;
    std::cout << i->getType() << std::endl;

    meta->makeSound();
    j->makeSound();
    i->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << "\n=== TEST 3: Wrong polymorphism ===" << std::endl;

    WrongAnimal wrongAnimal;
    WrongCat wrongCat;

    const WrongAnimal* wrong = new WrongCat();

    std::cout << wrong->getType() << std::endl;
    wrong->makeSound();

    delete wrong;

    std::cout << "\n=== TEST 4: Copy constructors ===" << std::endl;

    Dog dogCopy(dog);
    Cat catCopy(cat);

    std::cout << dogCopy.getType() << std::endl;
    std::cout << catCopy.getType() << std::endl;

    dogCopy.makeSound();
    catCopy.makeSound();

    std::cout << "\n=== TEST 5: Assignment operators ===" << std::endl;

    Dog anotherDog;
    Cat anotherCat;

    anotherDog = dogCopy;
    anotherCat = catCopy;

    std::cout << anotherDog.getType() << std::endl;
    std::cout << anotherCat.getType() << std::endl;

    std::cout << "\n=== END OF TESTS ===" << std::endl;

    return 0;
}
