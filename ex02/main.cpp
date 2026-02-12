/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aldiaz-u <aldiaz-u@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 12:59:37 by aldiaz-u          #+#    #+#             */
/*   Updated: 2026/02/12 13:04:28 by aldiaz-u         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

int main()
{
	{
		std::cout << std::endl <<  "--  TEST 1 --"  << std::endl;
		std::cout << std::endl <<  "CREATING INT \"ARRAY\":" << std::endl;
		Array<int>	array(10);
		srand(time(NULL));
		for (unsigned int i = 0; i < array.size(); i++)
		{
			int value = rand();
			array[i] = value;
		}
		std::cout << std::endl <<  "PRINTING \"ARRAY\" VALUES:" << std::endl;
		for (unsigned int i = 0; i < array.size(); i++)
			std::cout << array[i] << std::endl;
		
		std::cout << std::endl <<  "CREATING \"COPY\" ARRAY FROM \"ARRAY\":" << std::endl;
		Array<int>	copy = array;

		std::cout << std::endl <<  "PRINTING \"COPY\" VALUES:" << std::endl;
		for (unsigned int i = 0; i < copy.size(); i++)
			std::cout << copy[i] << std::endl;

		std::cout << std::endl <<  "DESTRUCTORS:" << std::endl;
	}

	{
		std::cout << std::endl <<  "--  TEST 2 --"  << std::endl;
		std::cout << std::endl <<  "CREATING STRINGS \"ARRAY\":" << std::endl;
		Array<std::string>	array(6);
		array[0] = "En";
		array[1] = "un";
		array[2] = "lugar";
		array[3] = "de";
		array[4] = "la";
		array[5] = "mancha";

		std::cout << std::endl <<  "PRINTING \"ARRAY\" VALUES:" << std::endl;
		for (unsigned int i = 0; i < array.size(); i++)
			std::cout << array[i] << " ";
		std::cout << std::endl;

		std::cout << std::endl <<  "DESTRUCTORS:" << std::endl;
	}

	{
		std::cout << std::endl <<  "--  TEST 3 --"  << std::endl;
		std::cout << std::endl <<  "CREATING CHAR \"ARRAY\":" << std::endl;
		Array<char>	array(6);
		array[0] = 'd';
		array[1] = 'a';
		array[2] = 'n';
		array[3] = 'i';
		array[4] = 'e';
		array[5] = 'l';

		std::cout << std::endl <<  "PRINTING \"ARRAY\" VALUES:" << std::endl;
		for (unsigned int i = 0; i < array.size(); i++)
			std::cout << array[i];
		std::cout << std::endl;

		std::cout << std::endl <<  "TRYING TO ACCES TO INVALID POSITIONS" << std::endl;
		try
		{
			array[-2] = 's';
		}
		catch(const std::exception& e)
		{
			std::cerr << "Exception: " << e.what() << std::endl;
		}

		try
		{
			std::cout << array[6] << std::endl;
		}
		catch(const std::exception& e)
		{
			std::cerr << "Exception: " << e.what() << std::endl;
		}

		std::cout << std::endl <<  "DESTRUCTORS:" << std::endl;
	}

	{
		std::cout << std::endl <<  "--  TEST 4 --"  << std::endl;
		try
		{
			std::cout << std::endl <<  "CREATING BOOL \"ARRAY\" WHIT A SIZE OF ZERO:" << std::endl;
			Array<char>	array(0);
			array[0] = true;
			array[1] = false;
			array[2] = true;
		}
		catch(const std::exception& e)
		{
			std::cerr << "Exception: " << e.what() << '\n';
		}

		try
		{
			std::cout << std::endl <<  "CREATING BOOL \"ARRAY\" WHIT A NEGATIVE SIZE:" << std::endl;
			Array<char>	array(-1);
			array[0] = true;
			array[1] = false;
			array[2] = true;
		}
		catch(const std::exception& e)
		{
			std::cerr << "Exception: " << e.what() << '\n';
		}

		try
		{
			std::cout << std::endl <<  "CREATING BOOL \"ARRAY\" WHIT A BIG SIZE:" << std::endl;
			Array<char>	array(100001);
			array[0] = true;
			array[1] = false;
			array[2] = true;
		}
		catch(const std::exception& e)
		{
			std::cerr << "Exception: " << e.what() << '\n';
		}

		std::cout << std::endl <<  "DESTRUCTORS:" << std::endl;
	}
	
	return 0;
}