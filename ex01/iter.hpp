/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gshekari <gshekari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 17:55:47 by gshekari          #+#    #+#             */
/*   Updated: 2026/07/16 15:39:51 by gshekari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>
#include <iomanip>


template <typename T>
void print_arr(const T& i)
{
	std::cout << i << " ";
}

template <typename T, typename F>
void iter(T* arr, const size_t len, F func)
{
	for (size_t i = 0; i < len; i++)
	{
		func(arr[i]);
	}
}
template<typename T, typename F>
void iter(const T* arr, size_t len, F func)
{
	for(size_t i = 0; i < len; i++)
		func(arr[i]);
}

#endif
