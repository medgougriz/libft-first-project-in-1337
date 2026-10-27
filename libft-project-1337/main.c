/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 10:46:58 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/27 18:53:10 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "libft.h"

int	main(void)
{

	printf("%zu\n",ft_strlcpy(NULL, "HELLO", 10));
	printf("%zu",strlcpy(NULL, "HELLO", 10));
	return (0);
}
