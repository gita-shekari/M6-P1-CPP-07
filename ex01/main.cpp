/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gshekari <gshekari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 17:54:50 by gshekari          #+#    #+#             */
/*   Updated: 2026/07/16 15:52:51 by gshekari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void remove_non_alphabetical(std::string &str)
{
	for(size_t i = 0; i < str.length(); i++)
	{
		if(std::isdigit(str[i]))
		{
			str.erase(i, 1);
			i--;
		}

	}
}
int main()
{
	std::cout << "\n--- Testing int array ---\n";
	const int num_array[] = {0, 1, 2, 3};
	iter(num_array, 4, print_arr<int>);
	std::cout << "\n--- Testing string array ---\n";
	std::string str[] = {"hello123", "wor54ld", "513!546"};
	iter(str, 3, remove_non_alphabetical);
	iter(str, 3, print_arr<std::string>);

	return 0;
}
