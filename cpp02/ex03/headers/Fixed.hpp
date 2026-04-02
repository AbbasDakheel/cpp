/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Fixed.hpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/02 08:27:18 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 08:56:02 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */


#pragma once

#include <iostream>
#include <cmath>
#include "../headers/color.hpp"

class Fixed
{
private:
	int	_fixed_point_number;
	static const int _bit;
public:
	Fixed();
	Fixed(const Fixed& other);
	Fixed& operator=(const Fixed& other);
	Fixed(const int n);
	Fixed(const float fl);
	float	toFloat(void) const;
	int		toInt(void) const;
	void	setFixedPointNum(int const n);
	int		getFixedPointNum(void) const;
	~Fixed();
	
	//oveload relation operatpor
	bool	operator<(const Fixed &other) const;
	bool	operator>(const Fixed &other) const;
	bool	operator==(const Fixed &other) const;
	bool	operator<=(const Fixed &other) const;
	bool	operator>=(const Fixed &other) const;
	bool	operator!=(const Fixed &other) const;
	
	//overload arithmetic operator
	Fixed operator+(const Fixed& other) const;
	Fixed operator-(const Fixed& other) const;
	Fixed operator*(const Fixed& other) const;
	Fixed operator/(const Fixed& other) const;
	

	// overload increment ... operator
	Fixed& operator++(); // prefix
	Fixed operator++(int);
	Fixed& operator--(); // prefix
	Fixed operator--(int);

	//static member function
	static Fixed& min(Fixed& obj1, Fixed& obj2);
	static const Fixed& min(const Fixed& obj1, const Fixed& obj2);
	static Fixed& max(Fixed& obj1, Fixed& obj2);
	static const Fixed& max(const Fixed& obj1, const Fixed& obj2);
	
};

std::ostream& operator<<(std::ostream &os, const Fixed& obj);