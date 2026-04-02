/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/02 08:28:21 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 09:39:28 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Point.hpp"

int main( void ) {


// std::cout << "its sould be outside the triangle" << std::endl;
// Point a(3.5f, 4.2f);
// Point b(4.2f, 3.5f);
// Point c(2.5f, 3.2f);
// Point p(4.5f, 4.5f);

// std::cout << "its sould be outside the triangle" << std::endl;
// Point a(3.0f, 4.0f);
// Point b(4.0f, 3.0f);
// Point c(2.0f, 3.0f);
// Point p(3.1f, 3.0f);


// std::cout << "its sould be outside the triangle" << std::endl;
// Point a(6.0f, 8.0f);
// Point b(8.0f, 6.0f);
// Point c(4.0f, 6.0f);
// Point p(6.0f, 8.0f);


std::cout << "its sould be inside the triangle" << std::endl;
Point a(6.0f, 8.0f);
Point b(8.0f, 6.0f);
Point c(4.0f, 6.0f);
Point p(6.0f, 7.99f);



if (bsp(a, b, c, p)) {
	std::cout << GREEN "TRUE : inside the triangle" RESET << std::endl;
}else {
	std::cout << RED "FALSE : outside the triangle" RESET << std::endl;
}
return 0;
}