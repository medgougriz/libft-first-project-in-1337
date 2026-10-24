/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 10:20:54 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/24 11:25:13 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if(!lst || !new)
		return ;
	new->next = *lst; // *(next)->content = new; make the next after not as header
	*lst = new; // make the new is on header now;
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*head = NULL;
	t_list	*node1;
	t_list	*node2;
	t_list	*current;

	node1 = ft_lstnew("World");
	ft_lstadd_front(&head, node1);

	node2 = ft_lstnew("Hello");
	ft_lstadd_front(&head, node2);

	current = head;
	while (current != NULL)
	{
		printf("%s ->",(char *)current->content);
		current = current->next;
	}
	printf("NULL\n");
	free(node1);
	free(node2);
	return (0);
}
*/
