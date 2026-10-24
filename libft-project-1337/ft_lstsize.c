/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 11:27:18 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/24 13:32:21 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int ft_lstsize(t_list *lst)
{
	unsigned int	size;
	t_list	*now;

	size = 0;
	now = lst;
	while (now != NULL)
	{
		now = now->next;
		size++;
	}
	return (size);
}

/*#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*current;
	t_list	*tmp;
	unsigned int	size;

	size = 0;
	head = NULL;
	node1 = ft_lstnew("hello");
	ft_lstadd_front(&head, node1);
	node2 = ft_lstnew("mohamed");
        ft_lstadd_front(&head, node2);
	node3 = ft_lstnew("gougriz");
        ft_lstadd_front(&head, node3);

	size = ft_lstsize(head);
	printf("%d", size);
	current = head;
	while (current != NULL)
	{
		printf("%s", (char *)current->content);
		current = current -> next;
	}
	while (head != NULL)
	{
		tmp = head->next;
		free(head);
		head = tmp;
	}
	return (0);
}*/
