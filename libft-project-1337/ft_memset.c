/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:58:10 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/18 16:25:43 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	unsigned char	*p;
	p = s;

	i = 0;
	if (!s)
		return (0);
	while (i < n)
	{
		*p = (unsigned char)c;
		p++;
		i++;
	}
	return (s);
}

#include <stdio.h>

/*int main(void)
{
    int v = 5;

    printf("%d\n", v);

    unsigned char *ff = (unsigned char *)&v;


    printf("%u\n", (unsigned char)*ff);
    *ff = 199;
    *(ff + 1) = 250;
    *(ff + 2) = 255;
    *(ff + 3) = 255;



    printf("%d\n", v);

    return 0;
}*/
