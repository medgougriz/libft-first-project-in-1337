/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 16:31:54 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/24 11:19:10 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_is_in_set(char c, const char *set)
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
	len = 0;
	size = 0;
	if (!s1 || !set)
		return (NULL);
	len = ft_strlen(s1); // len = ft_strlen(s1) - 1 we have problem here if the s1 is "" and it well be 0 - 1 and this overflow because size_t > 0;
	while (s1[i] && ft_is_in_set(s1[i], set)) //or add  && ft_is_in_set(s1[i], set) and just i++;
	{
		i++;
	}
	while (len > i && s1[len - 1] && ft_is_in_set(s1[len - 1], set)) //or like the the first commontair because of size_t is more than 0 and for that we cheack len is more than i for len - 1;
	{
		len--;
	}
	size = len - i;
	p = malloc(size * sizeof(char) + 1);
	if(!p)
		return (NULL);
	ft_strlcpy(p, &s1[i], size + 1); // s1[i] is address of the first caracter to copie and len - i is the size;
	return (p);
}
