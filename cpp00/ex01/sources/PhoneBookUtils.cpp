/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   utils.cpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/05 10:12:44 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/10 15:30:13 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/PhoneBook.Class.hpp"

void	PhoneBook::showAllContact() {
	int	i = 0;
	std::cout << MAGENTA "|----------|----------|----------|----------|"  RESET << std::endl;
	std::cout << MAGENTA "|" RESET << "     index" MAGENTA "|" RESET << "first name" MAGENTA "|" RESET \
		<< " last name" MAGENTA "|" RESET << " nick name" MAGENTA "|" RESET << std::endl;
    std::cout << MAGENTA "|----------|----------|----------|----------|" RESET << std::endl;
	while (!this->contactArray[i].firstName.empty() && i < 8)
	{
		std::cout << MAGENTA "|" RESET << std::string(9, ' ') << i + 1;
    	std::cout << MAGENTA "|" RESET << PhoneBook::formatField(this->contactArray[i].firstName);
    	std::cout << MAGENTA "|" RESET << PhoneBook::formatField(this->contactArray[i].lastName);
    	std::cout << MAGENTA "|" RESET << PhoneBook::formatField(this->contactArray[i].nickName) << MAGENTA "|" RESET << std::endl;
		i++;
	}
	std::cout << MAGENTA "|----------|----------|----------|----------|" RESET << std::endl;
}

void	PhoneBook::showInfo(int index) {
	std::cout << "First Name: " << this->contactArray[index].firstName << std::endl;
    std::cout << "Last Name: " << this->contactArray[index].lastName << std::endl;
    std::cout << "Nick Name: " << this->contactArray[index].nickName << std::endl;
    std::cout << "Phone Number: " << this->contactArray[index].PhoneNumber << std::endl;
	std::cout << "Darkest Secret: " << this->contactArray[index].darkestSecret << std::endl;
}

std::string PhoneBook::formatField(std::string& field) {
    if (field.length() > 10) {
        return field.substr(0, 9) + ".";
    } else {
        return std::string(10 - field.length(), ' ') + field;
    }
}
