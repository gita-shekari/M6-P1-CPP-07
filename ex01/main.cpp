/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gshekari <gshekari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 17:54:50 by gshekari          #+#    #+#             */
/*   Updated: 2026/07/15 20:20:04 by gshekari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void print_int(int num)
{
	std::cout << num << " ";
}

void print_string(std::string &str)
{
	if(!str.empty())
		std::cout << str << " ";
}

void remove_non_alphabetical(std::string &str)
{
	for(size_t i = 0; i < str.length(); i++)
	{
		if(std::isdigit(str[i]))
		{
			str.erase(i);
			str.insert(i, &str[i+1]);
			i--;
		}

	}
}
int main()
{
	std::cout << "\n--- Testing int array ---\n";
	int num_array[] = {0, 1, 2, 3};
	iter(num_array, 4, print_int);
	std::cout << "\n--- Testing string array ---\n";
	std::string str[] = {"hello123", "wor54ld", "513!546"};
	iter(str, 3, remove_non_alphabetical);
	iter(str, 3, print_string);

	return 0;
}
