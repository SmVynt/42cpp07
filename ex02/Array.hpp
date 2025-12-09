/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psmolin <psmolin@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:34:12 by psmolin           #+#    #+#             */
/*   Updated: 2025/12/09 21:17:55 by psmolin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_H
# define ARRAY_H

# include <stdexcept>
# include <cstddef>

template <typename T>
class Array
{
	public:
		Array();
		Array(size_t n);
		Array(const Array &other);
		Array &operator = (const Array &other);
		~Array();

		T &operator [] (size_t index);
		const T &operator [] (size_t index) const;

		class IndexOutOfBounds: public std::exception
		{
			public:
				const char* what() const noexcept;
		};

		size_t	size() const;
	private:
		size_t	_size;
		T		*_array;
};

#include "Array.tpp"

#endif
