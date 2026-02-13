/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aldiaz-u <aldiaz-u@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 11:18:51 by aldiaz-u          #+#    #+#             */
/*   Updated: 2026/02/12 11:50:38 by aldiaz-u         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_H
#define ITER_H
#include <iostream>
#include <string.h>

using std::cout;
using std::endl;

template<typename T> void	print(const T param)
{
	cout << param << endl;
}

template<typename T>size_t	array_len(T& array)
{
	return (sizeof(array) / sizeof(array[0]));
}

template<typename T> void	iter (T *array, size_t size, void (*func)(const T&))
{
	int	index;

	index = 0;
	while (index < static_cast<int>(size))
	{
		func(array[index]);
		index++;
	}
}
#endif
