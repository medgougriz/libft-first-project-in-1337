/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 13:41:44 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/19 18:53:09 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_count_size(const char *s, size_t len)
{
	size_t	i;
	size_t	size;

	i = 0;
	size = 0;
	while (i <= len)
	{
		if(s[i] == '\0')
		{
			size += 1;
		}
		i++;
	}
	return (size);
}

void	ft_addtoarr(const char *s, char *p, char **p1, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
        j = 0;
        while (j < ft_strlen(s) && p[j] == '\0')
                j++;
        while(i < size)
        {
                p1[i] = &p[j];
                i++;
                while (j < ft_strlen(s) && p[j] != '\0')
                        j++;
                while (j < ft_strlen(s) && p[j] == '\0')
                        j++;
        }
        p1[i] = NULL;
}

char	**ft_split(char const *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	size;
//	size_t	len;
	char	*p;
	char	**p1;

	i = 0;
	j = 0;
//	size = 0;
	if(!s)
                return (NULL);
//	len = ft_strlen(s);
	p = malloc((ft_strlen(s) * sizeof(char)) + 1);
	if (!p)
		return (NULL);
	while(s[i])
	{
		if (s[i] == c)
			p[j] = '\0';
		else
			p[j] = s[i];
		i++;
		j++;
	}
	p[j] = '\0';
/*	i = 0;
	while (i <= len)
	{
		if(p[i] == '\0')
		{
			size += 1;
		}
		i++;
	}
	*/
	size = ft_count_size(p, ft_strlen(s));
	p1 = malloc((size + 1) * sizeof(char *));
	if(!p1)
		return (NULL);
	/*i = 0;
	j = 0;
	while (j < ft_strlen(s) && p[j] == '\0')
		j++;
	while(i < size)
	{
		p1[i] = &p[j];
		i++;
		while (j < ft_strlen(s) && p[j] != '\0')
			j++;
		while (j < ft_strlen(s) && p[j] == '\0')
			j++;
	}
	p1[i] = NULL;*/
	ft_addtoarr(s, p, p1, size);
	return (p1);
}
