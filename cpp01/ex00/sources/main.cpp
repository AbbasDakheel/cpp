/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/12 14:20:09 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/12 14:31:22 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Zombie.hpp"

int	main(void) {
	Zombie	*zPointer = newZombie("pointed");
	delete zPointer;
	randomChump("onStack");

	return 0;
}