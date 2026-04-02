/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 08:29:00 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 08:30:15 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Zombie.hpp"

int main(void) {
	Zombie	*new_instance = zombieHorde (5, "soldier");
	
	delete[] new_instance;
	
	return (0);
}