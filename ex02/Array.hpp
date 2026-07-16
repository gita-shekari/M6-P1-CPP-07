
#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <iomanip>


template <typename T>
class Array
{
	private:
		T* data;
		size_t len;
	public:
		Array();
		Array(size_t len);
		Array(const Array &other);
		Array &operator=(const Array &other);
		~Array();
		T &operator[](size_t idx);
};
#include "Array.tpp"
#endif
