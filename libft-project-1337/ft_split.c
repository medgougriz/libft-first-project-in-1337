/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:47:15 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/27 20:51:48 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_count_size(const char *s, char c)
{
	size_t	i;
	size_t	count;
	size_t	words;

	i = 0;
	count = 0;
	words = 0;
	while (s[i])
	{
		if (s[i] != c && !words)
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

static int	ft_createstrings(char **arr, int place, size_t buffer)
{
	int	i;

	i = 0;
	arr[place] = malloc(buffer);
	if (arr[place] == NULL)
	{
		while (i < place)
		{
			free(arr[i]);
			i++;
		}
		free(arr);
		return (1);
	}
	return (0);
}

static int	ft_countchar(char **arr, char const *s, char c)
{
	size_t	i;
	int		j;
	size_t	len;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		len = 0;
		while (s[i] && s[i] != c)
		{
			len++;
			i++;
		}
		if (len)
		{
			if (ft_createstrings(arr, j, len + 1))
				return (1);
			ft_strlcpy(arr[j], &s[i - len], len + 1);
			j++;
		}
	}
	return (0);
}

char	**ft_split(char const *s, char c)
{
	size_t	size;
	char	**arr;

	if (!s)
		return (NULL);
	size = ft_count_size(s, c);
	arr = malloc((size + 1) * sizeof(char *));
	if (!arr)
	{
		return (NULL);
	}
	arr[size] = NULL;
	if (ft_countchar(arr, s, c))
		return (NULL);
	return (arr);
}
