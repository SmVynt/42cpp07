/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: psmolin <psmolin@student.42heilbronn.de    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:34:12 by psmolin           #+#    #+#             */
/*   Updated: 2025/12/09 20:35:46 by psmolin          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_H
# define WHATEVER_H

#include <cstddef>

template <typename T, typename Func>
void iter (T *array, const size_t length, Func func)
{
	for (size_t i = 0; i < length; i++)
		func(array[i]);
}

#endif
