/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   PhoneBook.cpp                                      :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/04 07:46:39 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/10 15:29:45 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/PhoneBook.Class.hpp"

PhoneBook::PhoneBook() : index(0) {}

PhoneBook::~PhoneBook() {}

void PhoneBook::ADD() {
    if (this->index >= 8) {
        this->index = 0;
    }

    std::string str;
    std::string* fieldPtrs[5] = {
        &this->contactArray[index].firstName,
        &this->contactArray[index].lastName,
        &this->contactArray[index].nickName,
        &this->contactArray[index].PhoneNumber,
        &this->contactArray[index].darkestSecret
    };
    std::string messages[5] = {
        "Enter a first name: ",
        "Enter a last name: ",
        "Enter a nick name: ",
        "Enter a phone number: ",
        "Enter a darkest secret: "
    };

    for (int i = 0; i < 5; i++) {
        str = "";
        while (!std::cin.eof() && str == "") {
            std::cout << messages[i];
            if (std::getline(std::cin, str) && str != "") {
                *fieldPtrs[i] = str;
            }
        }
    }
	std::cout << GREEN "contact added to your phone book." RESET << std::endl;
    this->index++;
	return ;
}

void	PhoneBook::SEARCH() {
	if (this->contactArray[0].firstName.empty()) {
		std::cout << YELLOW "your phone book is empty!" RESET << std::endl;
		return ;
	}else {
		showAllContact();
		std::string	str;
		int	i;
		str = "";
		std::cout << "Enter a index please:";
		std::getline(std::cin, str);
		i = str[0] - '0' - 1;
		if (str.size() != 1 || i < 0 || i >= 8 || this->contactArray[i].firstName.empty()){
			std::cerr << RED "index out of range." RESET << std::endl;
		}
		else {
			showInfo(i);
		}
	}
}

void	PhoneBook::EXIT() {
	std::cout << "your phone book has been destroyed." << std::endl;
}



//      if initialze variable in header file it  hasn't need to initialzing them in constructor

// PhoneBook::PhoneBook() {
//
// 	//in header file initialize the variable
//
// }

//  we can initialize variable as Initializer List that should be after () and before body {  as below:
//  if  variable are const it should initialize as initializing list.

// PhoneBook::PhoneBook() : index(0) {

// }

//  or in the body of constructor if variable is not const :

// PhoneBook::PhoneBook() {
//			index = 0;
// }

// void	PhoneBook::ADD() {
// 	if (index >= 8) {
// 		index = 0;
// 	}
// 	std::string		str;
// 	str = "";
// 	while (!std::cin.eof() && str == "")
// 	{
// 		std::cout << "Enter a first name: ";
// 		if (std::getline(std::cin, str) && str != "") {
// 				this->contactArray[index].firstName = str;
// 		}
// 	}
	
// 	str = "";
// 	while (!std::cin.eof() && str == "")
// 	{
// 		std::cout << "Enter a last name: ";
// 		if (std::getline(std::cin, str) && str != "") {
// 				this->contactArray[index].lastName = str;
// 		}
// 	}
	
// 	str = "";
// 	while (!std::cin.eof() && str == "")
// 	{
// 		std::cout << "Enter a nick name: ";
// 		if (std::getline(std::cin, str) && str != "") {
// 				this->contactArray[index].nickName = str;
// 		}
// 	}
	
// 	str = "";
// 	while (!std::cin.eof() && str == "")
// 	{
// 		std::cout << "Enter a phone number: ";
// 		if (std::getline(std::cin, str) && str != "") {
// 				this->contactArray[index].PhoneNumber = str;
// 		}
// 	}
	
// 	str = "";
// 	while (!std::cin.eof() && str == "")
// 	{
// 		std::cout << "Enter a darkest secret: ";
// 		if (std::getline(std::cin, str) && str != "") {
// 				this->contactArray[index].darkestSecret = str;
// 		}
// 	}
// 	std::cout << "contact added to your phone book." << std::endl;
// 	index++;
// 	return ;
// }



	//   instead of while loop using  for  loop
	//
	//
	
	// int	i = 0;
	
	// while (i < 5)
	// {
	// 	        str = "";
    //     while (!std::cin.eof() && str == "") {
    //         std::cout << messages[i];
    //         if (std::getline(std::cin, str) && str != "") {
    //             *fieldPtrs[i] = str;
    //         }
    //     }
	// 	i++;
	// }