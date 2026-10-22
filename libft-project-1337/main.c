/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:46:58 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/22 10:18:21 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

void    toupperthefirstletter(unsigned int i, char* c);

int	main(void)
{
	char	name[] = "hello";
	ft_striteri(name,toupperthefirstletter);
	printf("%s",name);
	return (0);
}
