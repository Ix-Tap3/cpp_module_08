/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcaplat </var/spool/mail/pcaplat>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/20 11:43:27 by pcaplat           #+#    #+#             */
/*   Updated: 2026/08/20 12:13:04 by pcaplat          ###   ########.fr       */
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

	void	addNumber( int );
	void	displaySpan( void ) const;

	class OutOfBoundException:	public std::exception
	{
		const char	*what( void ) const throw();
	};
};
