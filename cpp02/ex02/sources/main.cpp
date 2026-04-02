/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/01 09:11:08 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 11:21:32 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include  "../headers/Fixed.hpp"
	

int main( void ) {
Fixed a;
Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );
std::cout << a << std::endl;
std::cout << ++a << std::endl;
std::cout << a << std::endl;
std::cout << a++ << std::endl;
std::cout << a << std::endl;
std::cout << b << std::endl;
std::cout << Fixed::max( a, b ) << std::endl;

// if (a != b) {
// 	std::cout << "the fixed point number of a : " << a << " ,and b: " << b  << "doesn't equal." << std::endl;
// }
// std::cout << Fixed::min( a, b ) << std::endl;	

// Fixed	c(Fixed(5) / Fixed(2));
// std::cout << c << std::endl;

return 0;
}