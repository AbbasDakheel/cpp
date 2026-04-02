/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Point.cpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/02 08:46:18 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/02 13:19:28 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Point.hpp"

Point::Point() : _x(0), _y(0) {
	//std::cout << "Default constructor called" << std::endl;
}

Point::Point(const float a, const float b) : _x(Fixed(a)), _y(Fixed(b)) {
	//std::cout << "float constructor called" << std::endl;
}

Point::~Point(){
	//std::cout << "Destructor called" << std::endl;
}

Point::Point(const Point& other) : _x(other._x), _y(other._y) {
	//std::cout << "copy constructor called" << std::endl;
}

Point& Point::operator=(const Point& other) {
	//std::cout << "Copy assignment operator called" << std::endl;
	return (this != &other) ? *this : *this;
	//return *this;
}

Fixed	Point::getValueFixedX(void) const {
	return _x;
}
Fixed	Point::getValueFixedY(void) const {
	return _y;
}