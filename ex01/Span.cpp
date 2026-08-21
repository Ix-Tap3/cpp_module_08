/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcaplat </var/spool/mail/pcaplat>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 11:47:58 by pcaplat           #+#    #+#             */
/*   Updated: 2026/08/21 12:23:22 by pcaplat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cstdlib>
#include "Span.hpp"

Span::Span	( void ): _N(0), _vect(std::vector<int>()) { }
Span::Span	( unsigned int N ): _N(N), _vect(std::vector<int>()) { }
Span::Span	( Span const &other )
{
	if (this != &other)
		*this = other;
}
Span::~Span	( void ) { }

Span	&Span::operator=( const Span &other )
{
	if (this != &other)
	{
		this->_N = other._N;
		this->_vect = other._vect;
	}
	return *this;
}

int	Span::getMin( void ) const
{
	int	min;

	if (this->_vect.size() == 0)
		throw EmptyVectorProvidedException();

	min = this->_vect.at(0);
	for (std::vector<int>::const_iterator it = this->_vect.begin(); it != this->_vect.end(); it++)
		if (*it < min)
			min = *it;
	return (min);
}

int	Span::getMax( void ) const
{
	int	max;

	if (this->_vect.size() == 0)
		throw EmptyVectorProvidedException();

	max = this->_vect.at(0);
	for (std::vector<int>::const_iterator it = this->_vect.begin(); it != this->_vect.end(); it++)
		if (*it > max)
			max = *it;
	return max;
}

void	Span::addNumber( int nb )
{
	if (this->_vect.size() == this->_N)
		throw OutOfBoundException();
	this->_vect.push_back(nb);
}

void	Span::addNumberRange( std::vector<int>::iterator start, std::vector<int>::iterator end )
{
	if (std::distance(start, end) + this->_vect.size() > this->_N)
		throw OutOfBoundException();
	while (start != end)
	{
		this->_vect.push_back(*start);
		start++;
	}
}

void	Span::displaySpan( void ) const
{
	if (this->_vect.size() == 0)
		return ;
	std::cout << "[";
	for (std::vector<int>::const_iterator it = this->_vect.begin(); it != this->_vect.end(); it++)
	{
		std::cout << *it;
		if ( it != this->_vect.end() - 1)
			std::cout << ", ";
	}
	std::cout << "]" << std::endl;
}

int	Span::shortestSpan( void ) const
{
	if (this->_vect.size() == 0)
		throw EmptyVectorProvidedException();
	else if (this->_vect.size() == 1)
		return 0;

	int	span = std::abs(this->_vect.at(0) - this->_vect.at(1));
	for (std::vector<int>::const_iterator it = this->_vect.begin(); it != this->_vect.end(); it++)
	{
		for (std::vector<int>::const_iterator ite = it + 1; ite != this->_vect.end(); ite++)
		{
			if (std::abs(*it - *ite) < span)
				span = std::abs(*it - *ite);
		}
	}
	return span;
}

int	Span::longestSpan( void ) const
{
	if (this->_vect.size() == 0)
		throw EmptyVectorProvidedException();

	return getMax() - getMin();
}

const char	*Span::OutOfBoundException::what( void ) const throw()
{
	return "Error: Span is full, impossible to add more integers in this Span";
}

const char	*Span::EmptyVectorProvidedException::what( void ) const throw()
{
	return "Error: Empty Span provided";
}
