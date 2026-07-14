/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gshekari <gshekari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 17:54:50 by gshekari          #+#    #+#             */
/*   Updated: 2026/07/14 19:11:54 by gshekari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Whatever.hpp"

int main()
{
	std::cout << std::fixed << std::setprecision(2);
	std::cout << "\n--- Testing int  ---\n";
	int a = 0;
	int b = 9;
	std::cout << " before swap " << " a : " << a << " b : " << b << std::endl;
	swap(a,b);
	std::cout << " after  swap " << " a : " << a << " b : " << b << std::endl;
	std::cout << "min is : " << min(a, b) << std::endl;
	std::cout << "max is : " << max(a, b) << std::endl;

	std::cout << "\n--- Testing float  ---\n";
	float x = 42.00f;
	float y = 0.42f;
	std::cout << " before swap " << " x : " << x << " y : " << y << std::endl;
	swap(x,y);
	std::cout << " after  swap " << " x : " << x << " y : " << y << std::endl;
	std::cout << "min is : " << min(x, y) << std::endl;
	std::cout << "max is : " << max(x, y) << std::endl;
	std::cout << "\n--- Testing double  ---\n";
	
	double n = 987654321.55;
	double m = 123456789.44;
	std::cout << " before swap " << " n : " << n << " m : " << m << std::endl;
	swap(n,m);
	std::cout << " after  swap " << " n : " << n << " m : " << m << std::endl;

	std::cout << "\n--- Testing char  ---\n";
	char first = 's';
	char second = 't';
	std::cout << " before swap " << " first : " << first << " second : " << second << std::endl;
	swap(first,second);
	std::cout << " after  swap " << " first : " << first << " second : " << second << std::endl;

	std::cout << "\n--- Testing string  ---\n";
	std::string string1 = "Hello";
	std::string  string2 = "World";
	std::cout << " before swap " << " first : " << string1 << " second : " << string2 << std::endl;
	swap(string1,string2);
	std::cout << " after  swap " << " first : " << string1 << " second : " << string2 << std::endl;
	return 0;
}
