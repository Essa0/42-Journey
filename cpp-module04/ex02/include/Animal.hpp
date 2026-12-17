/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iabiesat <iabiesat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 23:47:18 by issa              #+#    #+#             */
/*   Updated: 2026/12/17 19:47:39 by iabiesat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class Animal
{
protected:
	std::string type;

public:
	Animal();
	Animal(const std::string &value);
	Animal(const Animal &obj);
	Animal &operator=(const Animal &obj);
	virtual void makeSound() const = 0;
	const std::string &getType() const;

	virtual ~Animal();
};

#endif