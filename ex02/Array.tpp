
#include "Array.hpp"

template<typename T>
Array<T>::Array(): data(NULL), len(0)
{

}
template<typename T>
Array<T>::Array(size_t len): data(new T[len]), len(len)
{

}
template<typename T>
Array<T>::Array(const Array<T>& other)
	: data(new T[other.len]), len(other.len)
{
	for (size_t i = 0; i < len; i++)
		data[i] = other.data[i];
}
template<typename T>
Array<T> &Array<T>::operator=(const Array<T> &other)
{
	if (this != &other)
	{
		delete[] data;
		len = other.len;
		data = new T[len];
		for(size_t i = 0; i < other.len; i++)
		{
			data[i] = other.data[i];
		}
	}
	return *this;
}
template<typename T>
Array<T>::~Array()
{
	delete []data;
}
template<typename T>
T& Array<T>::operator[](size_t idx)
{
	if(idx >= len || idx < 0)
		throw OutOfTheBoundException();
	return data[idx];
}
template<typename T>
size_t Array<T>::size() const
{
	return len;
}
template<typename T>
const char* Array<T>::OutOfTheBoundException::what() const throw()
{
	return "Index out of bounds";
}
