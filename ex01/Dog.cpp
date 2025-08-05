/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 14:23:44 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/05 17:04:24 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	type = "Dog";
	std::cout << "Dog appeared." << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << "Dog copied." << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	Animal::operator=(other);
	std::cout << "Dog assigned." << std::endl;
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog got shot in the head." << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Woof Bark Growl!" << std::endl;
}
