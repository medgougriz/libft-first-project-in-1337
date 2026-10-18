/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 16:21:42 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/15 17:27:48 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char	*dest, const char *src, size_t size)
{
	size_t	i;
	size_t	lensrc;
	size_t	lendest;

	i = 0;
	if (!dest)
		return (0);
	if (!src)
		return (0);
	lendest = ft_strlen(dest);
	lensrc = ft_strlen(src);
	if (lendest >= size)
		return (lendest + size);
	while (((lendest + i) < size - 1) && src[i])
	{
		dest[i + lendest] = src[i];
		i++;
	}
	dest[i + lendest] = '\0';
	return (lendest + lensrc);
}
