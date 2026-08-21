/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcaplat </var/spool/mail/pcaplat>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 11:43:27 by pcaplat           #+#    #+#             */
/*   Updated: 2026/08/21 12:04:21 by pcaplat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
# include <vector>
# include <exception>

class Span
{
private:
	unsigned int		_N;
	std::vector<int>	_vect;

public:
	Span	( void );
	Span	( unsigned int );
	Span	( Span const & );
	~Span	( void );

	Span	&operator=	( Span const & );

	int	getMin( void ) const;
	int	getMax( void ) const;

	void	addNumber( int );
	void	addNumberRange( std::vector<int>::iterator, std::vector<int>::iterator );
	void	displaySpan( void ) const;
	int		shortestSpan( void ) const;
	int		longestSpan( void ) const;

	class OutOfBoundException:	public std::exception
	{
		const char	*what( void ) const throw();
	};

	class EmptyVectorProvidedException:	public std::exception
	{
		const char	*what( void ) const throw();
	};
};
