/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 14:23:08 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/07 15:06:16 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int	main()
{
	// Animal a;
	// const Animal* meta = new Animal();
	// a.makeSound();
	// meta->makeSound();

	std::cout << "++++ Virtual Destructor Test ++++" << std::endl;
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	delete j;
	delete i;

	std::cout <<"\n++++ Deep Copy Field Test ++++" << std::endl;
	Dog dog1;
	dog1.getBrain()->setIdea(0, "Chase cats!");
	dog1.getBrain()->setIdea(1, "Eat Steak!");
	Dog dog2 = dog1;
	dog1.getBrain()->setIdea(0, "Dig holes!");
	dog1.getBrain()->setIdea(1, "Guard home!");

	std::cout << "Dog1 idea: " << dog1.getBrain()->getIdea(0) << std::endl;
	std::cout << "Dog1 idea: " << dog1.getBrain()->getIdea(1) << std::endl;
	std::cout << "Dog2 idea: " << dog2.getBrain()->getIdea(0) << std::endl;
	std::cout << "Dog2 idea: " << dog2.getBrain()->getIdea(1) << std::endl;

	Cat cat1;
	cat1.getBrain()->setIdea(0, "Nap in the Sun.");
	cat1.getBrain()->setIdea(1, "Climb Curtains.");
	Cat cat2 = cat1;
	cat1.getBrain()->setIdea(0, "Eat Fish.");
	cat1.getBrain()->setIdea(1, "Hide from Dog!");

	std::cout << "Cat1 idea: " << cat1.getBrain()->getIdea(0) << std::endl;
	std::cout << "Cat1 idea: " << cat1.getBrain()->getIdea(1) << std::endl;
	std::cout << "Cat2 idea: " << cat2.getBrain()->getIdea(0) << std::endl;
	std::cout << "Cat2 idea: " << cat2.getBrain()->getIdea(1) << std::endl;

	std::cout << "\n++++ Copy Constructor Scope Test ++++" << std::endl;
	Dog basic;
	basic.getBrain()->setIdea(0, "I want a bone!");
	{
		Dog tmp = basic; // Calls deep-copy constructor
		std::cout << "tmp's idea: " << tmp.getBrain()->getIdea(0) << std::endl;
		// tmp is destroyed here, along with its own Brain
		// If this was a shallow copy, basic would now point to freed memory
	}
	// Confirm that basic's Brain is still valid and independent
	std::cout << "basic's idea after tmp is gone: " << basic.getBrain()->getIdea(0) << std::endl;
	std::cout << "\n++++ Same Test for Cat ++++" << std::endl;
	Cat original;
	original.getBrain()->setIdea(0, "Sleep on keyboard.");
	{
		Cat copy = original;
		std::cout << "copy's idea: " << copy.getBrain()->getIdea(0) << std::endl;
		// copy is destroyed here, along with its Brain
		// If this was a shallow copy, original would now be broken
	}
	// Confirm that original's Brain is still valid and unchanged
	std::cout << "original's idea after copy deleted: " << original.getBrain()->getIdea(0) << std::endl;

	std::cout << "\n++++ Polymorphic Array Test ++++" << std::endl;
	const int count = 6;
	Animal* zoo[count];
	for (int i = 0; i < count; i++)
	{
		if (i % 2 == 0)
			zoo[i] = new Dog();
		else
			zoo[i] = new Cat();
	}
	for (int i = 0; i < count; i++)
		zoo[i]->makeSound();

	for (int i = 0; i < count; i++)
		delete zoo[i];

	return (0);
}
