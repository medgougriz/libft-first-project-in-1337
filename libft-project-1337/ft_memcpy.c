/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 09:18:58 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/15 10:07:12 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;
	unsigned char *p1;
	p1 = dest;

	i = 0;
	if (!dest)
		return (0);
	if (!src)
		return (0);
	while (i < n)
	{
		*p1 = *(unsigned char *)src;
		p1++;
		src++;
		i++;
	}
	return (dest);

}
