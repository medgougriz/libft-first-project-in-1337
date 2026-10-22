/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 09:40:52 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/22 10:24:34 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*void	toupperthefirstletter(unsigned int i, char* c)
{
	if (i == 0)
	{
		*c = *c - 32;
	}
}*/

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	if (s && f)
	{
		while(s[i])
		{
			f(i, &s[i]);  // for know the number of character and the character;
			i++;
		}
	}
}
