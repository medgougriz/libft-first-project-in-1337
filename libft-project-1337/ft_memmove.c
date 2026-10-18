/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 10:33:23 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/15 14:32:56 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	int	i;
	unsigned char *p;
	const unsigned char *g;

	if (!dest)
		return (0);
	if (!src)
		return (0);
	i = n - 1;
	g = (unsigned const char *)src;
	p = (unsigned char*)dest;
	if (dest < src)
	{
		ft_memcpy(dest, src, n);
	}
	else
	{
		while (i >= 0)
		{
			p[i] = g[i];
			i--;
		}
	}
	return (dest);

}
