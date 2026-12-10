/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iabiesat <iabiesat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 23:23:03 by issa              #+#    #+#             */
/*   Updated: 2026/12/10 16:42:19 by iabiesat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iabiesat <iabiesat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 23:23:03 by issa              #+#    #+#             */
/*   Updated: 2026/12/10 16:26:33 by iabiesat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : Name("player"), hitPoints(100), energyPoints(50), attackDamage(20)
{
	std::cout << "ClapTrap " << Name << " default constructor called" << std::endl;
}

ClapTrap::ClapTrap(const std::string &name) : Name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "ClapTrap " << Name << " constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &obj) : Name(obj.Name), hitPoints(obj.hitPoints), energyPoints(obj.energyPoints), attackDamage(obj.attackDamage)
{
	std::cout << "ClapTrap " << Name << " copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &obj)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &obj)
	{
		Name = obj.Name;
		attackDamage = obj.attackDamage;
		hitPoints = obj.hitPoints;
		energyPoints = obj.energyPoints;
	}
	return *this;
}

void ClapTrap::attack(const std::string &target)
{
	if (hitPoints > 0 && energyPoints > 0)
	{
		std::cout << "ClapTrap " << Name << " attack " << target
				  << " and cause " << attackDamage << " point of damage" << std::endl;
		energyPoints -= 1;
		return;
	}
	std::cout << "ClapTrap can't do anything because there are no enough point" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints > 0)
	{
		if (amount >= hitPoints)
			hitPoints = 0;
		else
			hitPoints -= amount;
		std::cout << "ClapTrap " << Name << " takes " << amount << " of damage and hp become " << hitPoints << std::endl;
		return;
	}
	else
		std::cout << "ClapTrap" << Name << " is already died" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		hitPoints += amount;
		energyPoints -= 1;
		std::cout << "ClapTrap " << Name << " hitpoint repaired and become " << hitPoints << std::endl;
		return;
	}
	std::cout << "ClapTrap " << Name << " doesn't have enough point to repaired" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << Name << " successfully destroyed" << std::endl;
}