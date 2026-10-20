/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 16:31:54 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/20 20:48:00 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	len;
	char	*p;

	i = 0;
	if (!s1 || !set)
		return (NULL);
	len = ft_strlen(s1);
	while (s1[i])
	{
		j = 0;
		while (set[j] && s1[i + j] == set[j])
		{
			j++;
		}
		i++;
	}
	while (s1[len - 1])
	{
		j = ft_strlen(set) - 1;
		k = 0;
		while (set[j] && s1[len - 1 - j] == set[j])
		{
			j--;
			k++;
		}
		len--;
	}
	size = len - i - k;
	p = malloc(size * sizeof(char) + 1);
	if(!p)
		return (NULL);
	k = 0;
	while (s1[i])
	{
		p[k] = s1[j];
		k++;
		i++;
	}
	p[k] = '\0';

	return (NULL);
}
