/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Zombie.cpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/12 11:26:00 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 08:22:16 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Zombie.hpp"

Zombie::Zombie(const std::string& s) : _name(s) {
	std::cout << "zombie " << _name << " created" << std::endl;
}

Zombie::~Zombie() {
	std::cout << "zombie " << _name << " destroyed" << std::endl;
}

void	Zombie::announce() {
	std::cout << _name << " : BraiiiiiiinnnzzzZ..." << std::endl;
}