/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 11:07:56 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/17 13:15:09 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Harl.hpp"

int main(void) {

	Harl	customer;
	customer.complain("DEBUG");
	customer.complain("INFO");
	customer.complain("WARNING");
	customer.complain("ERROR");

	return (0);
}