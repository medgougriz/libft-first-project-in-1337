/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:46:58 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/26 10:04:05 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{
	//char	buf[6] = "hello";
	//char	buf2[6];

	printf("%zu\n",ft_strlcpy(NULL, "HELLO", 0));
	printf("%zu",ft_strlcpy(NULL, "HELLO", 0));
	return (0);
}
