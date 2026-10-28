/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:49:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/28 10:10:39 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_add(char *dest, char const *src, unsigned int start, size_t len)
{
	unsigned int	i;

	i = 0;
	while (i < len)
	{
		dest[i] = src[start + i];
		i++;
	}
	dest[i] = '\0';
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*p;
	size_t			len_s;

	if (!s)
                return (NULL);
	len_s = ft_strlen(s);
	if (start >= len_s)
	{
		p = malloc(1);
		if (!p)
			return (NULL);
		p[0] = '\0';
		return (p);
	}
	if (start + len > len_s)
		len = len_s - start;
	p = malloc((len * sizeof(char)) + 1);
	if(!p)
		return (NULL);
	ft_add(p, s, start, len);
	return (p);
}