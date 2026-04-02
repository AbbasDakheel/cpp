/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Fixed.cpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/23 11:21:57 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 09:55:24 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Fixed.hpp"

const int Fixed::_bit = 8;


Fixed::Fixed() : _fixed_point_number(0) {
	std::cout << "default constructor called" << std::endl;
}

//call the copy assignment operator to copy the members value

// Fixed::Fixed(const Fixed& other) {
// 	std::cout << "copy constructor called" << std::endl;
// 	*this = other;
// }


// make deep copy inside the copy constructor
Fixed::Fixed(const Fixed& other) {
	std::cout << "copy constructor called" << std::endl;
	this->setRawBits(other.getRawBits());
}


Fixed& Fixed::operator=(const Fixed& other) {
	std::cout << "copy assignment operator called" << std::endl;
	if (this != &other) {
		this->setRawBits(other.getRawBits());
	}
	return (*this);
}

// make the getter const to cn call it inside assignment operator
int	Fixed::getRawBits(void) const {
	std::cout << " getRawBits member function called" << std::endl;
	return (_fixed_point_number);
}

void	Fixed::setRawBits(int const raw) {
	_fixed_point_number = raw;
}

Fixed::~Fixed() {
	std::cout << "destructor is called" << std::endl;
}