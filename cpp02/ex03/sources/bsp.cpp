/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   bsp.cpp                                            :+:    :+:            */
/*                                                     +:+                    */
/*   By: adakheel <adakheel@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2024/10/02 09:03:18 by adakheel      #+#    #+#                 */
/*   Updated: 2024/10/03 09:05:31 by adakheel      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "../headers/Point.hpp"

Fixed areaOfTriangle(Point const &a, Point const &b, Point const &c) {
    Fixed x1 = a.getValueFixedX();
    Fixed y1 = a.getValueFixedY();
    Fixed x2 = b.getValueFixedX();
    Fixed y2 = b.getValueFixedY();
    Fixed x3 = c.getValueFixedX();
    Fixed y3 = c.getValueFixedY();
    
    // Shoelace formula for triangle area
    Fixed area = ((x1 * (y2 - y3)) + (x2 * (y3 - y1)) + (x3 * (y1 - y2))) / Fixed(2);

	//Fixed area = (x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2)) * Fixed(0.5f);
    
    // Return absolute value of the area
	// if (area < Fixed(0)) {
	// 	area = area * Fixed(-1);
	// }
	//return area;
    return area < Fixed(0) ? area * Fixed(-1) : area;
}


bool	areaOfAllTriangles( Point const &a, Point const &b, Point const &c, Point const &point) {
	Fixed to, ta, tb, tc, sum;
	to = areaOfTriangle(a, b, c);
	std::cout << "area of triangle(ABC)" << to << std::endl;
	ta = areaOfTriangle(a, b, point);
	//std::cout << ta << std::endl;
	tb = areaOfTriangle(b, c, point);
	//std::cout << tb << std::endl;
	tc = areaOfTriangle(a, c, point);
	//std::cout << tc << std::endl;
	sum = ta + tb + tc;
    std::cout << "Sum of sub-triangles-areas float: " << sum << std::endl;
	return (to == sum);
}

bool	isOnEdge(Point const &p1, Point const &p2, Point const &point) {
	Fixed  area = areaOfTriangle(p1, p2, point);
	return area == Fixed(0);
	// if (area == Fixed(0))
	// 	return true;
	// return false;
}

bool	checkVertexEdge(Point const &a, Point const &b, Point const &c, Point const &point) {
	if (((a.getValueFixedX() == point.getValueFixedX()) && (a.getValueFixedY() == point.getValueFixedY())) || \
	((b.getValueFixedX() == point.getValueFixedX()) && (b.getValueFixedY() == point.getValueFixedY())) || \
	((c.getValueFixedX() == point.getValueFixedX()) && (c.getValueFixedY() == point.getValueFixedY()))) {
		std::cout << RED "point lies in one of vertex " RESET << std::endl;
		return false;
	}
	if (isOnEdge(a, b, point) || isOnEdge(b, c, point) || isOnEdge(a, c, point)) {
		std::cout << RED "point lies in an edge " RESET << std::endl;
		return false;
	}
	return true;
}

bool bsp( Point const a, Point const b, Point const c, Point const point) {
	if (areaOfAllTriangles(a, b, c, point) && checkVertexEdge(a, b, c, point)) {
		return true;
	}
	return false;
	//return areaOfAllTriangles(a, b, c, point);
}






// float	distanse(Point const &p1, Point const &p2) {
// 	float dx, dy;
// 	dx = (p1.getValueFixedX().toFloat()) - (p2.getValueFixedX().toFloat());
// 	dy = (p1.getValueFixedY().toFloat())  - (p2.getValueFixedY().toFloat());
// 	return sqrt((dx * dx) + (dy * dy));
// }

// float	areaOfTriangle( Point const &a, Point const &b, Point const &c) {
// 	float  A, B, C, S;
// 	A = distanse(a, b);
// 	B = distanse(b, c);
// 	C = distanse(c, a);
// 	S = (A + B + C) / 2;
// 	return sqrt(S * (S - A) * (S - B) * (S - C));
// }


// Fixed	distanse(Point const &p1, Point const &p2) {
// 	Fixed dx, dy;
// 	dx = (p1.getValueFixedX()) - (p2.getValueFixedX());
// 	dy = (p1.getValueFixedY()) - (p2.getValueFixedY());
// 	// float result = sqrt((dx.toFloat() * dx.toFloat()) + (dy.toFloat() * dy.toFloat()));
// 	// return Fixed(result);
// 	return Fixed(static_cast<float>(sqrt((dx.toFloat() * dx.toFloat()) + (dy.toFloat() * dy.toFloat()))));
// }

// Fixed	areaOfTriangle( Point const &a, Point const &b, Point const &c) {
// 	Fixed  A, B, C, S;
// 	A = distanse(a, b);
// 	B = distanse(b, c);
// 	C = distanse(c, a);
// 	S = (A + B + C) / 2;
	
// 	std::cout << "A: " << A.toFloat() << " B: " << B.toFloat() << " C: " << C.toFloat() << " S: " << S.toFloat() << std::endl;
	
// 	return Fixed(static_cast<float>(sqrt(S.toFloat() * (S - A).toFloat() * (S - B).toFloat() * (S - C).toFloat())));
// }