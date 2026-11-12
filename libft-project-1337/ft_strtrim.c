/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:49:38 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/27 20:51:48 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_is_in_set(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
		{
			return (1);
		}
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	len;
	size_t	size;
	char	*p;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	len = ft_strlen(s1);
	while (s1[i] && ft_is_in_set(s1[i], set))
	{
		i++;
	}
	while (len > i && s1[len - 1] && ft_is_in_set(s1[len - 1], set))
	{
		len--;
	}
	size = len - i;
	p = malloc(size * sizeof(char) + 1);
	if (!p)
		return (NULL);
	ft_strlcpy(p, &s1[i], size + 1);
	return (p);
}
