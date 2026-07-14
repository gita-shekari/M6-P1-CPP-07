/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gshekari <gshekari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/10 17:55:47 by gshekari          #+#    #+#             */
/*   Updated: 2026/07/14 19:12:21 by gshekari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>
#include <iomanip>

template <typename T>
void swap(T& a, T& b)
{
	T temp = a;
	a = b;
	b = temp;
}
template <typename T>
T min(T& a, T& b)
{
	if(a < b)
		return a;
	return b;
}

template <typename T>
T max(T& a, T& b)
{
	if(a > b)
		return a;
	return b;
}
#endif
