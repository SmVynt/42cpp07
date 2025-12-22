/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psmolin <psmolin@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 12:51:32 by psmolin           #+#    #+#             */
/*   Updated: 2025/12/22 13:43:04 by psmolin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>

template <typename T>
void	printElement(const T &element)
{
	std::cout << element << " ";
}

void	doubleValue(double &value)
{
	value = value + value;
}

int	main()
{
	int intArray[] = {1, 2, 3, 4, 5};
	iter(intArray, 5, printElement<int>);
	std::cout << std::endl << std::endl;

	double doubleArray[] = {1.1, 2.2, 3.3};
	iter(doubleArray, 3, printElement<double>);
	std::cout << std::endl;
	iter(doubleArray, 3, doubleValue);
	iter(doubleArray, 3, printElement<double>);
	std::cout << std::endl;

	return 0;
}
