/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 15:58:57 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/05 17:36:17 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Animal")
{
	std::cout << "Animal was sighted." << std::endl;
}

Animal::Animal(const Animal& other) : type(other.type)
{
	std::cout << "Animal copied." << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
		type = other.type;
	std::cout << "Animal assigned." << std::endl;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal got hunted and killed." << std::endl;
}

void Animal::makeSound() const
{
	std::cout << "Generic animal sound." << std::endl;
}

std::string Animal::getType() const
{
	return (type);
}
