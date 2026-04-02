/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   HumanA.cpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 11:09:42 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 11:49:55 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/HumanA.hpp"

// reference should be at the time of initializaion bound with an object 
// so it should be initialize in initialize list and not in the body 

HumanA::HumanA(const std::string& s, Weapon& weapon) : _name(s), _referenceToIt(weapon){
	std::cout  << GREEN "human a with name : ( " << _name << " ) initialized" RESET << std::endl;
}

HumanA::~HumanA() {
	std::cout << GREEN "human a with name : ( " << _name << " ) is  destroyed" RESET << std::endl;
}

void	HumanA::attack(void) {
	std::cout << GREEN "( "<< _name << " ) attacks with their " << _referenceToIt.getType() << RESET << std::endl;
}

