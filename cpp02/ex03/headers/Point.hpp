/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   Point.hpp                                          :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/02 08:39:15 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 08:49:49 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include"Fixed.hpp"

class Point
{
private:
	Fixed const _x;
	Fixed const _y;
public:
	Point(void);
	Point(const float a, const float b);
	Point(const Point& other);
	Point& operator=(const Point& other);
	~Point();
	Fixed	getValueFixedX(void) const;
	Fixed	getValueFixedY(void) const;
};

bool bsp( Point const a, Point const b, Point const c, Point const point);
