/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aldiaz-u <aldiaz-u@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 12:05:49 by aldiaz-u          #+#    #+#             */
/*   Updated: 2026/02/12 13:28:36 by aldiaz-u         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP
#include <iostream>
#include <string>
#include <stdlib.h>
using std::cout;
using std::endl;
using std::exception;

template<typename T> class Array
{
	private:
	T* data;
	unsigned int _size;
	public:
	Array();
	Array(unsigned int n);
	Array(const Array& other);
	Array&	operator=(const Array& other);
	T	&operator[](unsigned int i) const;
	unsigned int	size() const;
	~Array();
	
	class ExceptionIndexOutOfBound : public exception
	{
		const char* what() const throw()
		{
			return("Exception: the index is out of boundss");
		}
	};
};
#include "Array.tpp"
#endif