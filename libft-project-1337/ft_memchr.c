/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 10:56:40 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/17 13:34:37 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	unsigned char	*p;
	unsigned char	*p2;

	i = 0;
	p = NULL;
	p2 = (unsigned char *)s;
	if (!s)
		return (NULL);
	while (i < n)
	{
		if (p2[i] == c)
		{
			p = &p2[i];
			return ((unsigned char *)p);
		}
		i++;
	}
	return ((unsigned char *)p);
}
