#include <iostream>
#include "Array.hpp"
#include <ctime>
#include <cstdlib>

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
	delete []mirror;

	std::cout << " --------more tests------- " << std::endl;
	std::cout << " --------empty array------- " << std::endl;
	Array<int> empty;
	try
	{
		empty[0];
	}
	catch(const std::exception& e)
	{
		std::cout << e.what() << std::endl;
	}
	std::cout << " --------deep copy------- " << std::endl;
	//If a[0] becomes 999, copy constructor is wrong.
	Array<int> a(3);
	a[0] = 10;
	a[1] = 20;
	a[2] = 30;
	Array<int> b(a);
	b[0] = 999;
	std::cout << a[0] << std::endl;
	std::cout << b[0] << std::endl;

	std::cout << " --------assignment operator------- " << std::endl;
	Array<int> m(3);
	m[0] = 1;
	m[1] = 2;
	m[2] = 3;
	Array<int> n(5);
	n = m;
	n[1] = 100;
	std::cout << m[1] << std::endl;
	std::cout << n[1] << std::endl;
	return 0;
}
