/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aldiaz-u <aldiaz-u@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:40:45 by aldiaz-u          #+#    #+#             */
/*   Updated: 2026/02/12 11:00:00 by aldiaz-u         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP
#include <iostream>
#include <string>

template<typename T> void swap(T &x, T &y)
{
	T	temp;

	temp = x;
	x = y;
	y = temp;
}

template<typename T> T min(T x, T y)
{
	if (x < y)
		return (x);
	else if (y < x)
		return (y);
	return (y);
}

template<typename T> T max(T x, T y)
{
	if (x > y)
		return (x);
	else if (y > x)
		return (y);
	return (y);
}
#endif