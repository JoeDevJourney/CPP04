/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 14:24:15 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/05 17:14:09 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	type = "Cat";
	std::cout << "Cat walked in." << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other)
{
	std::cout << "Cat copied." << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	Animal::operator=(other);
	std::cout << "Cat assigned." << std::endl;
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Cat got eaten. Was it the Dog?" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Meow.....MEOW!" << std::endl;
}
