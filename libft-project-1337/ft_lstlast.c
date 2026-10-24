/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 13:33:43 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/24 14:03:26 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while(lst->next !=NULL)
	{
		lst = lst->next;
	}
	return (lst);
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*test;
	t_list	*t;

	head = NULL;
	node1 = ft_lstnew("hello");
	node2 = ft_lstnew("mohamed");
	node3 = ft_lstnew("gougriz");

	ft_lstadd_front(&head,node1);
	ft_lstadd_front(&head,node3);
	ft_lstadd_front(&head,node2);
	test = ft_lstlast(head);
	printf("%s",(char *)test->content);
	while (head != NULL)
	{
		t = head->next;
		free(head);
		head = t;
	}
	return (0);
}
*/
