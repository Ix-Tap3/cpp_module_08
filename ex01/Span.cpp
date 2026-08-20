/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcaplat </var/spool/mail/pcaplat>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 11:47:58 by pcaplat           #+#    #+#             */
/*   Updated: 2026/08/20 12:20:22 by pcaplat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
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

void	Span::addNumber( int nb )
{
	if (this->_vect.size() == this->_N)
		throw OutOfBoundException();
	this->_vect.push_back(nb);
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

const char	*Span::OutOfBoundException::what( void ) const throw()
{
	return "Error: Span is full, impossible to add more integers in this Span";
}
