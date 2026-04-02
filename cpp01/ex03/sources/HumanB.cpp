/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   HumanB.cpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 11:36:52 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 11:54:58 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/HumanB.hpp"

HumanB::HumanB(const std::string& s) : _name(s), _pointerToIt(0) {
	std::cout << BLUE "human b with name : ( " << _name << " ) initialized" RESET << std::endl;
}

// HumanB::HumanB(const std::string& s) {
// 	_name = s;
// 	_pointerToIt = 0;
// 	std::cout << BLUE "human b with name : ( " << _name << " ) initialized" RESET << std::endl;
// }

HumanB::~HumanB() {
	std::cout << BLUE "human b with name : ( " << _name << " ) is  destroyed" RESET << std::endl;
}

void	HumanB::setWeapon(Weapon& it) {
	_pointerToIt = &it;
}

void	HumanB::attack(void) {
	if (_pointerToIt) {
		std::cout << BLUE "( " << _name << " ) attacks with their " << _pointerToIt->getType() << RESET << std::endl;
	} else {
		std::cout << BLUE "( " << _name << " ) has no weapon to attack" RESET << std::endl;
	}
}