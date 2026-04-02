/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Harl.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 13:34:39 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/25 16:02:41 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Harl.hpp"

Harl::Harl() {
	std::cout << GREEN "default costructor is called." RESET << std::endl;
}
Harl::~Harl() {
	std::cout << RED "Decostructor is called." RESET << std::endl;
}

enum enumLevel {DEBUG, INFO, WARNING, ERROR, ELSE};

enumLevel	getLevel(const std::string &level) {
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	for (int i = 0; i < 4; i++) {
		if (level == levels[i]) {
			return (static_cast<enumLevel>(i));
		}
	}
	return ELSE;

	// if (level == "DEBUG") return DEBUG;
	// else if (level == "INFO") return INFO;
	// else if (level == "WARNING") return WARNING;
	// else if (level == "ERROR") return ERROR;

}
void	Harl::complain(std::string level) {
	
	enumLevel	enumLe = getLevel(level);

	void	(Harl::*arrayFuncP[])(void) = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};

	switch (enumLe)
	{
	case DEBUG:
		(this->*arrayFuncP[0])();
	case INFO:
		(this->*arrayFuncP[1])();
	case WARNING:
		(this->*arrayFuncP[2])();
	case ERROR:
		(this->*arrayFuncP[3])();
		break;
	default:
		std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
	}


	
	
	// switch (enumLe)
	// {
	// case DEBUG:
	// 	for (int i = 0; i < 4; i++) {
	// 		(this->*arrayFuncP[i])();
	// 	}
	// 	break;
	// case INFO:
	// 	for (int i = 1; i < 4; i++) {
	// 		(this->*arrayFuncP[i])();
	// 	}
	// 	break;
	// case WARNING:
	// 	for (int i = 2; i < 4; i++) {
	// 		(this->*arrayFuncP[i])();
	// 	}
	// 	break;
	// case ERROR:
	// 	pointerToFunc = &Harl::error;
	// 	(this->*pointerToFunc)();
	// 	break;
	// default:
	// 	std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
	// 	break;
	// }
}

void	Harl::debug(void) {
	std::cout << BLUE "[ DEBUG ]" RESET << std::endl;
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special"
	"-ketchup burger. I really do!" << std::endl;
}

void	Harl::info(void) {
	std::cout << BLUE "[ INFO ]" RESET << std::endl;
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough"
	" bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void	Harl::warning(void) {
	std::cout << BLUE "[ WARNING ]" RESET << std::endl;
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for"
	" years whereas you started working here since last month." << std::endl;
}

void	Harl::error(void) {
	std::cout << BLUE "[ ERROR ]" RESET << std::endl;
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}