/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   newZombie.cpp                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/12 14:14:11 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/12 14:31:35 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Zombie.hpp"

Zombie* newZombie( std::string name ) {
	
	Zombie *newOne = new Zombie(name);
	newOne->announce();
	return newOne;
}