/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aldiaz-u <aldiaz-u@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 12:22:30 by aldiaz-u          #+#    #+#             */
/*   Updated: 2026/02/12 15:01:13 by aldiaz-u         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template<typename T>
Array<T>::Array() : data(NULL), _size(0)
{	
	cout << "Array empty constructor called" << endl;
}

template<typename T>
Array<T>::Array(unsigned int n) : data(NULL), _size(n)
{
	if (this -> _size)
		this -> data = new T[_size];
	else
		this -> data = NULL;
	cout << "Array constructor called" << endl;
}

template<typename T>
Array<T>::Array(const Array& other) : data(NULL), _size(0)
{
	cout << "Array constructor called" << endl;
	*this = other;
}

template<typename T>
Array<T> &Array<T>::operator=(const Array& other)
{
	unsigned int index;

	index = 0;
	if (this != &other)
	{
		delete[] this -> data;
		this -> _size = other.size();
		if (this -> _size > 0)
		{
			this -> data = new T[this->_size];
			while (index < this -> _size)
			{
				this -> data[index] = other.data[index];
				index++;
			}
		}
		else
			this -> data = NULL;
	}
	return (*this);
}

template<typename T>
T  &Array<T>::operator[](unsigned int i) const
{
	if (i >= _size)
		throw ExceptionIndexOutOfBound();
	else
		return(data[i]);
}

template<typename T>
unsigned int	Array<T>::size() const
{
	return (this -> _size);
}

template<typename T>
Array<T>::~Array()
{
	if(this -> data)
		delete[] this -> data;
	cout << "Array destructor called" << endl;
}