/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 18:40:45 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/25 18:58:30 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *)s;
	i = 0;
	if (!s)
		return (0);
	while (i < n)
	{
		p[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

//#include <stdio.h>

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
