/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 13:41:44 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/19 20:43:29 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_count_size(const char *s, char c)
{
	size_t	i;
	size_t count;
	size_t	words;

	i = 0;
	count = 0;
	words = 0;
	while (s[i])
	{
		if(s[i] != c && !words)
		{
			words = 1;
			count += 1;
		}
		else if (s[i] == c)
		{
			words = 0;
		}
		i++;
	}
	return (count);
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

void	ft_createstring(const char *s, char *p, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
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
}

char	**ft_split(char const *s, char c)
{
	size_t	size;
	char	*p;
	char	**p1;

	if(!s)
                return (NULL);
	p = malloc((ft_strlen(s) * sizeof(char)) + 1);
	if (!p)
		return (NULL);
	ft_createstring(s, p, c);
	size = ft_count_size(s, c);
	p1 = malloc((size + 1) * sizeof(char *));
	if(!p1)
	{
		free(p);
		return (NULL);
	}
	ft_addtoarr(s, p, p1, size);
	return (p1);
}
