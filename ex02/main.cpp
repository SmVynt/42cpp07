#include <iostream>
#include "Array.hpp"

#define MAX_VAL 750
int main(int, char**)
{
	Array<int> numbers(MAX_VAL);
	int* mirror = new int[MAX_VAL];
	srand(time(NULL));
	for (int i = 0; i < MAX_VAL; i++)
	{
		const int value = rand();
		numbers[i] = value;
		mirror[i] = value;
	}
	//SCOPE
	{
		Array<int> tmp = numbers;
		Array<int> test(tmp);
	}

	for (int i = 0; i < MAX_VAL; i++)
	{
		if (mirror[i] != numbers[i])
		{
			std::cerr << "didn't save the same value!!" << std::endl;
			return 1;
		}
	}
	try
	{
		numbers[-2] = 0;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}
	try
	{
		numbers[MAX_VAL] = 0;
	}
	catch(const std::exception& e)
	{
		std::cerr << e.what() << '\n';
	}

	for (int i = 0; i < MAX_VAL; i++)
	{
		numbers[i] = rand();
	}
	delete [] mirror;//
	return 0;

	// size_t			i;

	// try
	// {
	// 	Array<char>			charArray(5);
	// 	Array<char>			emptyArray;
	// 	for (i = 0; i < charArray.size(); i++)
	// 		charArray[i] = 'A' + i;
	// 	std::cout << "Initial char array:" << std::endl;
	// 	for (i = 0; i < charArray.size(); i++)
	// 		std::cout << charArray[i] << " ";
	// 	std::cout << "\nInitial empty array:" << std::endl;
	// 	for (i = 0; i < emptyArray.size(); i++)
	// 		std::cout << emptyArray[i] << " ";
	// 	std::cout << "\nCopied array:" << std::endl;
	// 	emptyArray = charArray;
	// 	for (i = 0; i < emptyArray.size(); i++)
	// 		std::cout << emptyArray[i] << " ";
	// 	std::cout << "\n----------------" << std::endl;
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }

	// try
	// {
	// 	Array<int>			intArray0(10);
	// 	for (i = 0; i < intArray0.size(); i++)
	// 		intArray0[i] = i * 10;
	// 	Array<int>			intArray1(intArray0);
	// 	std::cout << "Copied int array:" << std::endl;
	// 	for (size_t i = 0; i < intArray1.size(); i++)
	// 	{
	// 		std::cout << intArray1[i] << " ";
	// 	}
	// 	std::cout << "\n----------------" << std::endl;
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }
	// try
	// {
	// 	Array<std::string>	stringArray(3);
	// 	stringArray[0] = "Hello";
	// 	stringArray[1] = "World";
	// 	stringArray[2] = "!";

	// 	for (i = 0; i < stringArray.size(); i++)
	// 		std::cout << stringArray[i] << " ";
	// 	std::cout << std::endl;
	// 	std::cout << "out of bounds access test:" << std::endl;
	// 	std::cout << stringArray[5] << std::endl;
	// }
	// catch(const std::exception& e)
	// {
	// 	std::cerr << e.what() << '\n';
	// }

	// return 0;

}
