/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   randomChump.cpp                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/12 14:11:05 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/12 14:31:40 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Zombie.hpp"

void randomChump( std::string name ) {
	Zombie randomZombie(name);
	randomZombie.announce();
}