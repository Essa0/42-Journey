/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iabiesat <iabiesat@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/28 20:17:25 by issa              #+#    #+#             */
/*   Updated: 2026/12/10 16:31:48 by iabiesat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
    std::cout << "\n--- Constructor Test ---\n";
    ScavTrap a("Issa");

    std::cout << "\n--- Attack Test ---\n";
    a.attack("Enemy");

    std::cout << "\n--- Inherited Functions Test ---\n";
    a.takeDamage(30);
    a.beRepaired(20);

    std::cout << "\n--- Special Function Test ---\n";
    a.guardGate();

    std::cout << "\n--- Copy Constructor Test ---\n";
    ScavTrap b(a);

    std::cout << "\n--- Assignment Test ---\n";
    ScavTrap c("Robot");
    c = a;

    std::cout << "\n--- End ---\n";
    return 0;
}
