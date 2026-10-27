/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 14:03:22 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/27 20:51:48 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char	*dest, const char *src, size_t size)
{
	size_t	i;
	size_t	lensrc;
	size_t	lendest;

	if (!dest || !src)
		return (0);
	i = 0;
	lendest = 0;
	while (lendest < size && dest[lendest])
		lendest++;
	lensrc = ft_strlen(src);
	if (lendest == size)
		return (lensrc + size);
	while (((lendest + i) < size - 1) && src[i])
	{
		dest[i + lendest] = src[i];
		i++;
	}
	dest[i + lendest] = '\0';
	return (lendest + lensrc);
}