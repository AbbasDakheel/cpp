/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 11:48:24 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 11:50:32 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/HumanA.hpp"
#include "../headers/HumanB.hpp"

int main()
{
	{
		Weapon club = Weapon("crude spiked club");
		HumanA bob("Bob", club);
		bob.attack();
		club.setType("some other type of club");
		bob.attack();
	}
	{
		Weapon club = Weapon("crude spiked club");
		HumanB jim("Jim");
		jim.setWeapon(club);
		jim.attack();
		club.setType("some other type of club");
		jim.attack();
	}
	{
		HumanB noWeapon("noWeapon");
		noWeapon.attack();

		Weapon	weapon("hand");
		noWeapon.setWeapon(weapon);
		noWeapon.attack();
	}
	return 0;
}