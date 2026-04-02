/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Weapon.hpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 10:07:02 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 11:50:01 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#ifndef WEAPON_HPP
#define WEAPON_HPP

#include <iostream>
#include "../headers/color.hpp"

class Weapon
{
private:
	std::string _type;
public:
	Weapon(const std::string& s);
	~Weapon();
	const std::string& getType();
	void	setType(const std::string& s);
};



#endif