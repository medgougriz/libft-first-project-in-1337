/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:44:31 by mgougriz          #+#    #+#             */
/*   Updated: 2026/11/02 20:45:04 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*p;
	size_t			total;

	if (size != 0 && nmemb > ((size_t)-1 / size))
		return (NULL);
	total = nmemb * size;
	if (total == 0)
	{
		p = malloc(1);
		if (!p)
			return (NULL);
		ft_bzero(p, 1);
		return ((void *)p);
	}
	p = malloc(total);
	if (!p)
		return (NULL);
	ft_bzero(p, total);
	return ((void *)p);
}
