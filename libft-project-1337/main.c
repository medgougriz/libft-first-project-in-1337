/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:46:58 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/24 11:12:24 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

void    toupperthefirstletter(unsigned int i, char* c);

int	main(void)
{
	char	name[] = "abcabcabc";
	printf("%s",ft_strtrim(name, "abc"));
	return (0);
}
