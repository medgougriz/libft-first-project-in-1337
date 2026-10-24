/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 17:45:28 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/24 20:19:21 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_delete(void	*content)
{
	free(content);
}

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);// this fuction do free to content
	free(lst);//this do free to stract
}
/*
//if you whant to delete head
t_list *temp = head;
head = head->next; // taransfer head to next 
ft_lstdelone(temp, del); // delete head
*/

/*
//if you whant to delete node
prev->next = target->next;//na9l node 9ablah liyarbt node ba3dah
ft_lstdelone(target, del);//hadf node
*/

/*
#include <stdio.h>

int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*current;

	head = NULL;
	node1 = ft_lstnew(ft_strdup("hello"));// use ft_strdup because of string literal "hello" is string litteral;
	node2 = ft_lstnew(ft_strdup("mohamed"));
	node3 = ft_lstnew(ft_strdup("gougriz"));

	ft_lstadd_back(&head,node1);
	ft_lstadd_back(&head,node2);
	ft_lstadd_back(&head,node3);

	node1->next = node2->next;
	ft_lstdelone(node2,ft_delete);
	current = head;
	while(current != NULL)
	{
		printf("%s", (char *)current->content);
		current = current->next;
	}

	return (0);
}*/
