/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:19:40 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/05 17:44:33 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
	std::cout << "WrongAnimal constructed and created. What could it be?." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) : type(other.type)
{
	std::cout << "WrongAnimal copied." << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this != &other)
		type = other.type;
	std::cout << "WrongAnimal assigned." << std::endl;
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "It got ambushed, eaten and never found again." << std::endl;
}

void WrongAnimal::makeSound() const
{
	std::cout << "Wrong Generic Animal Sound." << std::endl;
}

std::string WrongAnimal::getType() const
{
	return (type);
}
