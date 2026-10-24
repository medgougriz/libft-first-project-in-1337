/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 09:51:11 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/24 10:15:15 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_node;

	new_node = (t_list *)malloc(sizeof(t_list));
	if(!new_node)
		return (NULL);
	new_node->content = content;
	new_node->next = NULL;
	return (new_node);
}

/*#include <stdio.h>

int	main(void)
{
	char	*str = "hello world";
	t_list	*node;

	node = ft_lstnew(str);
	if(!node)
	{
		printf("%s", "problem");
	}
	printf("%s", (char *)node->content);
	printf("%p", (void *)node->next);
	return (0);
}*/
