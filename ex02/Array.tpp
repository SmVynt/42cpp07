/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psmolin <psmolin@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:34:12 by psmolin           #+#    #+#             */
/*   Updated: 2025/12/09 21:46:47 by psmolin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() : _size(0), _array(nullptr) {}

template <typename T>
Array<T>::Array(size_t n) : _size(n)
{
	if (n == 0)
		_array = nullptr;
	else
		_array = new T[n]();
}

template <typename T>
Array<T>::Array(const Array &other) : _size(other._size)
{
	if (_size == 0)
		_array = nullptr;
	else
	{
		_array = new T[_size]();
		for (size_t i = 0; i < _size; i++)
			_array[i] = other._array[i];
	}
}

template <typename T>
Array<T>::~Array()
{
	delete [] _array;
}

template <typename T>
Array<T> &Array<T>::operator = (const Array &other)
{
	if (this == &other)
		return *this;
	delete [] _array;
	_size = other._size;
	_array = new T[_size];
	for (size_t i = 0; i < _size; i++)
		_array[i] = other._array[i];
	return *this;
}

template <typename T>
T& Array<T>::operator[] (size_t index)
{
	if (index >= _size)
		throw IndexOutOfBounds();
	return _array[index];
}

template <typename T>
const T& Array<T>::operator[] (size_t index) const
{
	if (index >= _size)
		throw IndexOutOfBounds();
	return _array[index];
}

template <typename T>
const char* Array<T>::IndexOutOfBounds::what() const noexcept
{
	return "Index out of bounds";
}

template <typename T>
size_t	Array<T>::size() const {return (_size);}
