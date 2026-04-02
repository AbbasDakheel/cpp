/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/16 09:25:04 by adakheel      #+#    #+#                 */
/*   Updated: 2024/09/16 09:50:08 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(void) {
	std::string var1;
	var1 = "HI THIS IS BRAIN";
	
	std::string *pointer_var;
	pointer_var = &var1;

	std::string &reference_var = var1;

	std::cout << "address of var1  is : " << &var1 << std::endl;
	std::cout << "address of pointer_var  is : " << pointer_var << std::endl;
	std::cout << "address of reference_var  is : " << &reference_var << std::endl;

	// printing the value

	std::cout << "value of var is : " << var1 << std::endl;
	std::cout << "value of pointer_var is : " << *pointer_var << std::endl;
	std::cout << "value of reference_var is : " << reference_var << std::endl;
	
	return (0);
}