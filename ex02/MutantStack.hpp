/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pcaplat </var/spool/mail/pcaplat>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/21 18:51:03 by pcaplat           #+#    #+#             */
/*   Updated: 2026/08/21 23:39:11 by pcaplat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
# include <stack>
# include <deque>

template <typename T> class MutantStack:	public std::stack<T>
{
public:
	MutantStack		( void ): std::stack<T>() { }
	MutantStack		( MutantStack const &other ): std::stack<T>( other ) { }
	~MutantStack	( void ) { }

	MutantStack<T>	&operator=	( MutantStack<T> const &other )
	{
		if (this != &other)
			std::stack<T>::operator=(other);
		return *this;
	}

	typedef typename std::deque<T>::iterator		iterator;
	typedef typename std::deque<T>::const_iterator	const_iterator;

	iterator		begin( void ) { return this->c.begin(); }
	iterator		end( void ) { return this->c.end(); }
	const_iterator	cbegin( void ) const { return this->c.cbegin(); }
	const_iterator	cend( void ) const { return this->c.cend(); }
};
