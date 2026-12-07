/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*    By: pcaplat <pcaplat@42angouleme.fr>           +#+  +:+       +#+       */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 15:21:50 by pcaplat           #+#    #+#             */
/*   Updated: 2026/12/07 16:37:54 by pcaplat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <vector>
#include <string>
#include <sstream>
#include "easyfind.hpp"

static bool fillVector( std::vector<int> &vect, int *value, int ac, char **argv )
{
	std::string			input;

	for (int i = 1; i < ac; i++)
	{
		input = static_cast<std::string>(argv[i]);
		if (input.find_first_not_of("-+0123456789") != std::string::npos)
			return false;

		std::stringstream	ss(input);
		int					nb;

		ss >> nb;
		if (i != ac - 1)
			vect.push_back(nb);
		else
			*value = nb;
	}
	return true;
}

static void	displayVector( std::vector<int> &vect )
{
	for (std::vector<int>::iterator it = vect.begin(); it != vect.end(); it++)
		std::cout << "nb: " << *it << std::endl;
}

int	main( int ac, char **argv )
{
	std::vector<int>	testInt;
	int					value;
	
	if (ac < 2 || !argv || !*argv || !fillVector(testInt, &value, ac, argv))
	{
		std::cerr << "Error: please use: ./EasyFind <number>...<number> <value_to_find>" << std::endl;
		return 1;
	}
	displayVector(testInt);
	try
	{
		easyfind(testInt, value);
	} catch (std::exception &e) { std::cerr << e.what() << std::endl; }
}
