/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iabiesat <iabiesat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/25 21:53:36 by issa              #+#    #+#             */
/*   Updated: 2026/12/17 20:54:20 by iabiesat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/Cat.hpp"

Cat::Cat() : Animal(), brain(new Brain())
{
	this->type = "Cat";
	std::cout << "Cat Default Constructor Called" << std::endl;
}

Cat::Cat(const Cat &obj) : Animal(obj), brain(new Brain(*obj.brain))
{
	this->type = "Cat";
	std::cout << "Cat Copy Constructor Called" << std::endl;
}

Cat &Cat::operator=(const Cat &obj)
{
	if (this != &obj)
	{
		Animal::operator=(obj);
		*this->brain = *obj.brain;
	}
	return *this;
}

void Cat::makeSound() const
{
	std::cout << "Cat Sound >_<" << std::endl;
}

void Cat::setIdea(int idx, std::string idea)
{
	this->brain->setIdea(idx, idea);
}

std::string Cat::getIdea(int idx) const
{
	return this->brain->getIdea(idx);
}

const std::string &Cat::getType() const
{
	return this->type;
}

Cat::~Cat()
{
	delete (this->brain);
	std::cout << "Cat Destructor Called" << std::endl;
}