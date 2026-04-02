/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   main.cpp                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/26 15:21:15 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 10:53:12 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Fixed.hpp"

int main(void) {
	
	Fixed a;
	Fixed const b( 10 );
	Fixed const c( 42.42f );
	Fixed const d( b );
	a = Fixed( 1234.4321f );

	// std::cout << "a fixedPointNumber is  " << a.getFixedPointNum() << std::endl;
	// std::cout << "b fixedPointNumber is " << b.getFixedPointNum() << std::endl;
	// std::cout << "c fixedPointNumber is " << c.getFixedPointNum() << std::endl;
	// std::cout << "d fixedPointNumber is " << d.getFixedPointNum() << std::endl;

	
	std::cout << "a is " << a << std::endl;
	std::cout << "b is " << b << std::endl;
	std::cout << "c is " << c << std::endl;
	std::cout << "d is " << d << std::endl;
	
	
	std::cout << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << "d is " << d.toInt() << " as integer" << std::endl;
	return 0;
}