/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Fixed.cpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/02 08:27:48 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 11:24:37 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */


#include "../headers/Fixed.hpp"

const int Fixed::_bit = 8;

Fixed::Fixed(void) : _fixed_point_number(0) {
	//std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed() {
	//std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int n) {
	//std::cout << "Int constructor called" << std::endl;
	setFixedPointNum(n << _bit);
}

Fixed::Fixed(const float fl) {
	//std::cout << "Float constructor called" << std::endl;
	setFixedPointNum(roundf (fl * (1 << _bit)));
}

Fixed::Fixed(const Fixed& other) {
	//std::cout << "Copy constructor called" << std::endl;
	if (this != &other) {
		this->setFixedPointNum(other.getFixedPointNum());
	}
}

Fixed& Fixed::operator=(const Fixed& other) {
	//std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other) {
		this->setFixedPointNum(other.getFixedPointNum());
	}
	return *this;
}

void Fixed::setFixedPointNum(int const n){
	_fixed_point_number = n;
}

int	Fixed::getFixedPointNum(void) const {
	return _fixed_point_number;
}

int	Fixed::toInt(void) const {
	return _fixed_point_number >> _bit;
}

float Fixed::toFloat(void) const {
	return static_cast<float>(_fixed_point_number) / (1 << _bit);
	//return roundf(_fixed_point_number) / (1 << _bit);
}

std::ostream& operator<<(std::ostream &os, const Fixed &obj) {
	os << obj.toFloat();
	return os;
}


	//oveload relation operatpor
	bool	Fixed::operator<(const Fixed &other) const {
		return this->getFixedPointNum() < other.getFixedPointNum();
	}
	bool	Fixed::operator>(const Fixed &other) const {
		return this->getFixedPointNum() > other.getFixedPointNum();
	}
	bool	Fixed::operator==(const Fixed &other) const {
		return this->getFixedPointNum() == other.getFixedPointNum();
	}
	bool	Fixed::operator<=(const Fixed &other) const {
		return this->getFixedPointNum() <= other.getFixedPointNum();
	}
	bool	Fixed::operator>=(const Fixed &other) const {
		return this->getFixedPointNum() >= other.getFixedPointNum();
	}
	bool	Fixed::operator!=(const Fixed &other) const {
		return this->getFixedPointNum() != other.getFixedPointNum();
	}

	//overload arithmetic operator
	Fixed Fixed::operator+(const Fixed& other) const {
		Fixed	result;
		result.setFixedPointNum(this->getFixedPointNum() + other.getFixedPointNum());
		return result;
	}
	
	Fixed Fixed::operator-(const Fixed& other) const {
		Fixed	result;
		result.setFixedPointNum(this->getFixedPointNum() - other.getFixedPointNum());
		return result;
	}
	
	// two operator multiply and divide have to use scaling factor in our case (2^8 = 256) for correct result
	Fixed Fixed::operator*(const Fixed& other) const {
		Fixed	result;
		result.setFixedPointNum(this->getFixedPointNum() * other.getFixedPointNum() / (1 << this->_bit));
		return result;
	}
	Fixed Fixed::operator/(const Fixed& other) const {
		if (other.getFixedPointNum() == 0) {
			std::cout << RED "Warning: Division by zero. Returning zero." RESET << std::endl;
			return Fixed(0);
		}
		Fixed	result;
		result.setFixedPointNum((this->getFixedPointNum() * (1 << this->_bit)) / other.getFixedPointNum());
		return result;
	}

		// overload increment ... operator
	Fixed& Fixed::operator++() {
		this->setFixedPointNum(this->getFixedPointNum() + 1);
		return *this;
	}
	Fixed Fixed::operator++(int) {
		Fixed temp = *this;
		this->setFixedPointNum(this->getFixedPointNum() + 1);
		return temp;
	}
	Fixed& Fixed::operator--() {
		this->setFixedPointNum(this->getFixedPointNum() - 1);
		return *this;
	}
	Fixed Fixed::operator--(int) {
		Fixed temp = *this;
		this->setFixedPointNum(this->getFixedPointNum() - 1);
		return temp;
	}
	
	//static member function
	Fixed& Fixed::min(Fixed& obj1, Fixed& obj2) {
		if (obj1 < obj2){
			return obj1;
		} else {
			return obj2;
		}
	}

	const Fixed& Fixed::min(const Fixed& obj1, const Fixed& obj2) {
		if (obj1 < obj2){
			return obj1;
		} else {
			return obj2;
		}
	}

	Fixed& Fixed::max(Fixed& obj1, Fixed& obj2) {
		if (obj1 > obj2)
		return obj1;
		else
		return obj2;
	}
	const Fixed& Fixed::max(const Fixed& obj1, const Fixed& obj2) {
		return (obj1 > obj2) ? obj1 : obj2;
	}