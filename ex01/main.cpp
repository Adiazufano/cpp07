/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aldiaz-u <aldiaz-u@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 11:32:30 by aldiaz-u          #+#    #+#             */
/*   Updated: 2026/02/12 11:52:54 by aldiaz-u         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

int main(void)
{
	int array[3] = {3, 4, 5};
	std::string array1[3] = {"Hola", "adios", "mundo"};

	iter(array, array_len(array), print);
	iter(array1, array_len(array), print);
	return(0);
}