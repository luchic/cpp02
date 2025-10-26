/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:22:35 by nluchini          #+#    #+#             */
/*   Updated: 2025/10/26 14:05:17 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include "Point.hpp"
#include <iostream>


// Area∥​=∣(x2​−x1​)(y3​−y1​)−(y2​−y1​)(x3​−x1​)

Fixed area(Point const a, Point const b, Point const c)
{
	Fixed area = (
		(b.getX() - a.getX()) *
		(c.getY() - a.getY()) -
		(b.getY() - a.getY()) *
		(c.getX() - a.getX())
	);
	if (area < 0)
		area = area * -1;
	return area * Fixed(0.5f);
}

int is_in_triangle(Point const a, Point const b, Point const c, Point const point)
{
	Fixed A = area(a, b, c);
	Fixed A1 = area(point, b, c);
	Fixed A2 = area(a, point, c);
	Fixed A3 = area(a, b, point);
	return (A == A1 + A2 + A3);
}


int main(void)
{
	Point a(0.0f, 0.0f);
	Point b(10.0f, 0.0f);
	Point c(5.0f, 10.0f);

	Point p1(5.0f, 5.0f);   // Inside the triangle
	Point p2(15.0f, 5.0f);  // Outside the triangle
	Point p3(5.0f, 0.0f);   // On the edge of the triangle

	std::cout << "Point p1 is " << (is_in_triangle(a, b, c, p1) ? "inside" : "outside") << " the triangle." << std::endl;
	std::cout << "Point p2 is " << (is_in_triangle(a, b, c, p2) ? "inside" : "outside") << " the triangle." << std::endl;
	std::cout << "Point p3 is " << (is_in_triangle(a, b, c, p3) ? "inside" : "outside") << " the triangle." << std::endl;

	return 0;
}
