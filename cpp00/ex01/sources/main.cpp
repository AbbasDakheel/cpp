/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/04 10:39:14 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/10 11:42:22 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/PhoneBook.Class.hpp"

int	main(void)
{
	PhoneBook myPhoneBook;
	std::string	str;
	std::cout << "Enter a command please:";
	std::getline(std::cin, str);
	while (str != "EXIT")
	{
		if (str == "ADD")
			myPhoneBook.ADD();
		else if (str == "SEARCH")
			myPhoneBook.SEARCH();
		else {
			std::cerr << RED "Command is not found : please try" GREEN " ADD" RED \
				" or" GREEN " SEARCH" RED " command." RESET << std::endl;
			str = "";
		}
		std::cout << "Enter a command please:";
		std::getline(std::cin, str);
	}
	PhoneBook::EXIT();
	return (0);
}