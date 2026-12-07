/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcaplat </var/spool/mail/pcaplat>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 12:05:11 by pcaplat           #+#    #+#             */
/*   Updated: 2026/08/21 18:46:11 by pcaplat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include <ctime>
#include "Span.hpp"

int	main( void )
{
	{
		std::cout << "========== Test 1 ==========" << std::endl;
		Span	test(3);
		Span	emptySpan;

		try
		{
			test.addNumber(-1);
			test.addNumber(-2);
			test.addNumber(10);
			test.addNumber(4);
		} catch ( std::exception &e ) { std::cerr << e.what() << std::endl; }

		try
		{
			std::cout << "longest span: " << test.longestSpan() << std::endl;
			std::cout << "longest span: " << emptySpan.longestSpan() << std::endl;
		} catch ( std::exception &e ) { std::cerr << e.what() << std::endl; }

		try
		{
			std::cout << "shortest span: " << test.shortestSpan() << std::endl;
			std::cout << "shortest span: " << emptySpan.shortestSpan() << std::endl;
		} catch ( std::exception &e ) { std::cerr << e.what() << std::endl; }
		std::cout << "============================" << std::endl;
		std::cout << std::endl;
	}
	{
		std::cout << "========== Test 2 ==========" << std::endl;
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		std::cout << sp.shortestSpan() << std::endl;
		std::cout << sp.longestSpan() << std::endl;
		std::cout << "============================" << std::endl;
		std::cout << std::endl;
	}
	{
		std::cout << "========== Test 3 ==========" << std::endl;
		Span				sp(15000);
		Span				invSpan(10);
		std::vector<int>	vect;

		std::srand(std::time(0));
		invSpan.addNumber(1);
		invSpan.addNumber(23);
		invSpan.addNumber(54);
		for (int i = 0; i < 15000; i++)
			vect.push_back(std::rand());
		try
		{
			sp.addNumberRange(vect.begin(), vect.end());
			invSpan.addNumberRange(vect.begin(), vect.end());
		} catch ( std::exception &e ) { std::cerr << e.what() << std::endl; }

		try
		{
			std::cout << sp.shortestSpan() << std::endl;
			std::cout << sp.longestSpan() << std::endl;
			std::cout << invSpan.shortestSpan() << std::endl;
			std::cout << invSpan.longestSpan() << std::endl;
		} catch ( std::exception &e ) { std::cerr << e.what() << std::endl; }
		std::cout << "============================" << std::endl;
	}
}
