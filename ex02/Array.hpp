
#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <iomanip>
#include <exception>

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
		size_t size() const;

	class OutOfTheBoundException : public std::exception
	{
		public:
			const char* what() const throw();
	};
};

#include "Array.tpp"
#endif
