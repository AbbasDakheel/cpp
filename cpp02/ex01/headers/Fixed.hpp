/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Fixed.hpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/09/26 14:56:46 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 10:01:27 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
	int	_fixed_point_number;
	static const int _bit;
public:
	Fixed(void);
	Fixed(const int n);
	Fixed(const float fl);
	~Fixed();
	Fixed(const Fixed& other);
	Fixed& operator=(const Fixed& other);
	float toFloat( void ) const;
	int toInt( void ) const;
	void	setFixedPointNum(int const fixedPointNum);
	int	getFixedPointNum(void) const;
};

std::ostream & operator<<(std::ostream &os, const Fixed& obj);

#endif