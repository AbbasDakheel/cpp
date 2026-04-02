/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 13:38:58 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/18 11:35:23 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Harl.hpp"

int main(int argc, char **argv) {
	
	if (argc != 2) {
		std::cerr << RED "incorrect number of argumeters" RESET << std::endl;
		return (0);
	}
	
	Harl	newHarl;
	newHarl.complain(argv[1]);

	return (0);
}