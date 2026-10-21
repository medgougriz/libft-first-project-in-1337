/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 16:04:40 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/21 17:22:12 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_is_min(int n)
{
	char	*p;

	if (n != -2147483648)
		return (NULL);
	p = malloc(11 * sizeof(char) + 1);
	if (!p)
		return (NULL);
	ft_strlcpy(p, "-2147483648", 12);
	return (p);
}

size_t	ft_size(int n)
{
	size_t	i;

	i = 0;
	if (n <= 0)
		i = 1;
	if (n < 0)
		n = -n; // bima anana taha9a9na mn min int 9bl fa -n sayakon jayid lianana fi majal int;
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	size_t	size;
	char	*p;

	size = 0;
	p = ft_is_min(n);
	if (p)
		return (p);
	size = ft_size(n);
	p = malloc( size * sizeof(char) + 1);
	if (!p)
		return (NULL);
	if (n < 0)
	{
		p[0] = '-';
		n = -n;
	}
	p[size] = '\0';
	if (n == 0)
		p[0] = '0';
	while (n > 0)
	{
		size--;
		p[size] = ((n % 10) + '0');
		n = n / 10;
	}
	return (p);
}
