/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 21:08:19 by nluchini          #+#    #+#             */
/*   Updated: 2025/10/25 21:09:44 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __POINT_HPP
#define __POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
	Fixed _x;
	Fixed _y;

public:
	Point();
	Point(const Point& other);
	Point& operator=(const Point& other);
	~Point();

	Point(const float x, const float y);
	Point(const Fixed& x, const Fixed& y);

	Fixed getX() const;
	Fixed getY() const;
};

#endif