/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:44:58 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/31 11:03:00 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_is_min(int n)
{
	char	*p;

	if (n != INT_MIN)
		return (NULL);
	p = malloc(11 * sizeof(char) + 1);
	if (!p)
		return (NULL);
	ft_strlcpy(p, "-2147483648", 12);
	return (p);
}

static size_t	ft_size(int n)
{
	size_t	i;

	i = 0;
	if (n <= 0)
		i = 1;
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static char	*ft_add_str(char *p, unsigned int num, size_t size)
{
	p[size] = '\0';
	if (num == 0)
		p[0] = '0';
	while (num > 0)
	{
		size--;
		p[size] = ((num % 10) + '0');
		num = num / 10;
	}
	return (p);
}

char	*ft_itoa(int n)
{
	size_t			size;
	char			*p;
	unsigned int	num;

	size = 0;
	p = ft_is_min(n);
	if (p)
		return (p);
	size = ft_size(n);
	p = malloc(size * sizeof(char) + 1);
	if (!p)
		return (NULL);
	num = (unsigned int)n;
	if (n < 0)
	{
		p[0] = '-';
		num = (unsigned int)(-n);
	}
	return (ft_add_str(p, num, size));
}
