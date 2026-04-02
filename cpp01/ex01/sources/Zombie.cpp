/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Zombie.cpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 08:10:11 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 08:34:49 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Zombie.hpp"

Zombie::Zombie() {
	std::cout << " default constructor" << std::endl;
}

Zombie::Zombie(const std::string& s): _name(s) {
	std::cout << _name << " has createad" << std::endl;
}

Zombie::~Zombie() {
	std::cout << _name << " has been destroyed" << std::endl;
}

void	Zombie::announce(void) {
	std::cout << _name <<  ": BraiiiiiiinnnzzzZ..." << std::endl;
}