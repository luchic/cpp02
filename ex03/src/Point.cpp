/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 21:10:05 by nluchini          #+#    #+#             */
/*   Updated: 2025/10/26 14:01:23 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : _x(0), _y(0)
{
}

Point::Point(const Point& other) : _x(other._x), _y(other._y)
{
}

Point& Point::operator=(const Point& other)
{
	if (this != &other)
	{
		_x = other._x;
		_y = other._y;
	}
	return *this;
}

Point::~Point()
{
}

Point::Point(const float x, const float y) : _x(x), _y(y)
{
}

Point::Point(const Fixed& x, const Fixed& y) : _x(x), _y(y)
{
}

Fixed Point::getX() const
{
	return _x;
}

Fixed Point::getY() const
{
	return _y;
}

