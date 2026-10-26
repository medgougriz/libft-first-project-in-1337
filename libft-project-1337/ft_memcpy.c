/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 20:19:02 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/26 11:46:13 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*p1;

	p1 = (unsigned char *)dest;
	i = 0;
	if (!dest && !src)
		return (0);
	while (i < n)
	{
		p1[i] = ((const unsigned char *)src)[i];
		i++;
	}
	return (dest);
}
