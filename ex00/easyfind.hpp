/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcaplat <pcaplat@42angouleme.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 14:37:20 by pcaplat           #+#    #+#             */
/*   Updated: 2026/12/07 16:37:32 by pcaplat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
# include <algorithm>
# include <iostream>
# include <exception>

class ValueNotFoundException:	public std::exception
{
public:
	const char	*what( void ) const throw() { return "No matching value was found."; }
};

template <typename T> void	easyfind( T &container, int val )
{
	typename T::iterator	it;

	it = std::find(container.begin(), container.end(), val);
	if (it != container.end())
		std::cout << "Value as bean found at index: " << it - container.begin() << std::endl;
	else
		throw ValueNotFoundException();
}
