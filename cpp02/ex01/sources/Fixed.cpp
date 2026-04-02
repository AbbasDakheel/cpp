/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Fixed.cpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/26 15:15:16 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 10:51:37 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Fixed.hpp"

const int Fixed::_bit = 8;

Fixed::Fixed(void) : _fixed_point_number(0) {
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int n) {
	std::cout << "Int constructor called" << std::endl;
	//_fixed_point_number = n << _bit;
	//this->setFixedPointNum(n * 256);  left shift is (multiply base (2)^_bit => if _bit=8 => 2*2*2*2*2*2*2*2 = 256)
	this->setFixedPointNum(n << _bit);
}

Fixed::Fixed(const float fl) {
	std::cout << "Float constructor called" << std::endl;
	//_fixed_point_number = roundf(fl *(1 << _bit));
	//this->setFixedPointNum(roundf(fl *(256)));
	this->setFixedPointNum(roundf(fl *(1 << _bit)));
}

Fixed::Fixed(const Fixed& other) {
	std::cout << "Copy constructor called" << std::endl;
	if (this != &other) {
		//this->_fixed_point_number = other._fixed_point_number;
		this->setFixedPointNum(other.getFixedPointNum());
	}
}

Fixed& Fixed::operator=(const Fixed& other) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other) {
		this->setFixedPointNum(other.getFixedPointNum());
	}
	return *this;
}

int Fixed::getFixedPointNum(void) const {
	return _fixed_point_number;
}

void	Fixed::setFixedPointNum(int const fixedPointNum) {
	_fixed_point_number = fixedPointNum;
}

std::ostream & operator<<(std::ostream &os, const Fixed& obj) {
	os << obj.toFloat();
	return os;
}

float Fixed::toFloat( void ) const {
	// float fl;
	// fl = static_cast<float>(_fixed_point_number) / (1 << _bit);
	// return fl;
	//return static_cast<float>(getFixedPointNum()) / (256);
	return static_cast<float>(_fixed_point_number) / (256);
}

int Fixed::toInt( void ) const {
	int		n;
	n = _fixed_point_number >> _bit;
	//n = _fixed_point_number / 256;
	return n;
}

Fixed::~Fixed(){
	std::cout << "Destructor called" << std::endl;
}