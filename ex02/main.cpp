/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psmolin <psmolin@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 12:51:32 by psmolin           #+#    #+#             */
/*   Updated: 2025/12/09 21:45:20 by psmolin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>

int	main()
{
	size_t			i;

	try
	{
		Array<char>			charArray(5);
		Array<char>			emptyArray;
		for (i = 0; i < charArray.size(); i++)
			charArray[i] = 'A' + i;
		std::cout << "Initial char array:" << std::endl;
		for (i = 0; i < charArray.size(); i++)
			std::cout << charArray[i] << " ";
		std::cout << "\nInitial empty array:" << std::endl;
		for (i = 0; i < emptyArray.size(); i++)
			std::cout << emptyArray[i] << " ";
		std::cout << "\nCopied array:" << std::endl;
		emptyArray = charArray;
		for (i = 0; i < emptyArray.size(); i++)
			std::cout << emptyArray[i] << " ";
		std::cout << "\n----------------" << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	try
	{
		Array<int>			intArray0(10);
		for (i = 0; i < intArray0.size(); i++)
			intArray0[i] = i * 10;
		Array<int>			intArray1(intArray0);
		std::cout << "Copied int array:" << std::endl;
		for (size_t i = 0; i < intArray1.size(); i++)
		{
			std::cout << intArray1[i] << " ";
		}
		std::cout << "\n----------------" << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		Array<std::string>	stringArray(3);
		stringArray[0] = "Hello";
		stringArray[1] = "World";
		stringArray[2] = "!";

		for (i = 0; i < stringArray.size(); i++)
			std::cout << stringArray[i] << " ";
		std::cout << std::endl;
		std::cout << "out of bounds access test:" << std::endl;
		std::cout << stringArray[5] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	return 0;
}
