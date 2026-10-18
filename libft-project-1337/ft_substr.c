/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 18:25:18 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/18 20:13:48 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*p;
	unsigned int	i;
	size_t	len_s;

	i = 0;
	if (!s)
                return (NULL);
	len_s = ft_strlen(s);
	if (start >= len_s)
	{
		p = malloc(1);
	}
	else
	{
		p = malloc((len * sizeof(char)) + 1);
		while (i < len)
        	{
                	p[i] = s[start + i];
                	i++;
        	}
	}
	if(!p)
		return (NULL);
	p[i] = '\0';
	return (p);
}
