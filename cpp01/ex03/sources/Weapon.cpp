/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Weapon.cpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 10:36:39 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 11:50:41 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Weapon.hpp"

Weapon::Weapon(const std::string& s) : _type(s) {
	std::cout << RED "a weapon with name : ( " << _type << " ) initialized" RESET << std::endl;
}

Weapon::~Weapon() {
	std::cout << RED "weapon ( "<< _type << " )is  destroyed" RESET << std::endl;
}

const std::string& Weapon::getType() {
	return (_type);
}

void	Weapon::setType(const std::string& s) {
	_type = s;
}