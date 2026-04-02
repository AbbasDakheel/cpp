/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   HumanB.hpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 10:24:43 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 08:55:28 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include "Weapon.hpp"

class HumanB
{
private:
	std::string _name;
	Weapon* _pointerToIt;
public:
	HumanB(const std::string& s);
	~HumanB();
	void	attack(void);
	void	setWeapon(Weapon& _it);
};


#endif