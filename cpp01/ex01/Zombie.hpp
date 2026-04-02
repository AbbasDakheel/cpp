/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Zombie.hpp                                         :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 08:05:24 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 08:32:15 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#ifndef ZOMBIE_CLASS_HPP
#define ZOMBIE_CLASS_HPP

#include <iostream>

class Zombie
{
	private:
	std::string _name;
	public:
	Zombie();
	Zombie(const std::string& s);
	~Zombie();
	void	announce(void);
};

Zombie* zombieHorde( int N, std::string name );


#endif