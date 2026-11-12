/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 16:49:29 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/28 14:12:01 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t		i;
	const char	*p;
	char		cc;

	if (!s)
		return (NULL);
	i = 0;
	p = NULL;
	cc = (char)c;
	while (s[i])
	{
		if (s[i] == cc)
			p = &s[i];
		i++;
	}
	if (cc == '\0')
		return ((char *)&s[i]);
	return ((char *)p);
}
