/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/05 17:20:48 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/05 17:56:54 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	type = "WrongCat";
	std::cout << "a wrong looking cat appeared." << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
	std::cout << "WrongCat copied." << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	WrongAnimal::operator=(other);
	std::cout << "WrongCat assigned." << std::endl;
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "the wrong looking Cat was put out of its misery." << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "Wrong sounding cat noises." << std::endl;
}
