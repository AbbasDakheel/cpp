/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Harl.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/17 10:39:15 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/25 15:19:58 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../Harl.hpp"

Harl::Harl() {
	//std::cout << "default costructor is called." << std::endl;
}
Harl::~Harl() {
	//std::cout << "Decostructor is called." << std::endl;
}

void	Harl::debug(void) {
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special"
	"-ketchup burger. I really do!" << std::endl;
}

void	Harl::info(void) {
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t put enough"
	" bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void	Harl::warning(void) {
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for"
	" years whereas you started working here since last month." << std::endl;
}

void	Harl::error(void) {
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

// using pointer member function and create a array of pointer member and array of level to loop and find the match one

void	Harl::complain(std::string level) {
	std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	
	void	(Harl::*arrayFuncP[])(void) = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};
	for (int i = 0; i < 4; i++) {
		if(levels[i] == level) {
			(this->*arrayFuncP[i])();
			break;
		}
	}
}



//using if statement and call function with pointer member fucnction

// void	Harl::complain(std::string level) {
// 	void	(Harl::*pointerToFunc)();
// 	if (!level.compare("DEBUG")) {
// 		pointerToFunc = &Harl::debug;
// 		(this->*pointerToFunc)();
// 	} else if (level == "INFO") {
// 		pointerToFunc = &Harl::info;
// 		(this->*pointerToFunc)();
// 	} else if (level == "WARNING") {
// 		pointerToFunc = &Harl::warning;
// 		(this->*pointerToFunc)();
// 	} else {
// 		pointerToFunc = &Harl::error;
// 		(this->*pointerToFunc)();
// 	}
// }


// using if statement and call function in a normal way

// void	Harl::complain(std::string level) {
// 	if (!level.compare("DEBUG")) {
// 		debug();
// 	} else if  (!level.compare("INFO")) {
// 		info();
// 	} else if (!level.compare("WARNING")) {
// 		warning();
// 	} else {
// 		error();
// 	}
// }


// void	Harl::complain(std::string level) {
// 	// std::string levels[] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	
// 	// void	(Harl::*arrayFuncP[])(void) = {
// 	// 	&Harl::debug,
// 	// 	&Harl::info,
// 	// 	&Harl::warning,
// 	// 	&Harl::error
// 	// };
// 	// for (int i = 0; i < 4; i++) {
// 	// 	if(levels[i] == level) {
// 	// 		(this->*arrayFuncP[i])();
// 	// 		break;
// 	// 	}
// 	// }
	
// 	// to onefunction
// 	void	(Harl::*pointerToFunc)();
// 	if (!level.compare("DEBUG")) {
// 		pointerToFunc = &Harl::debug;
// 		(this->*pointerToFunc)();
// 	} else if (level == "INFO") {
// 		pointerToFunc = &Harl::info;
// 		(this->*pointerToFunc)();
// 	} else if (level == "WARNING") {
// 		pointerToFunc = &Harl::warning;
// 		(this->*pointerToFunc)();
// 	} else {
// 		pointerToFunc = &Harl::error;
// 		(this->*pointerToFunc)();
// 	}
	
// }

