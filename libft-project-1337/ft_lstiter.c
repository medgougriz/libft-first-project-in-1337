/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/24 21:04:57 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/26 19:10:30 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_toupperstr(void *s)
{
	char	*c;
	int	i;

	c = (char *)s;
	i = 0;
	while(c[i] && (c[i]<= 'z' && c[i]>= 'a'))
	{
		c[i]-=32;
		i++;
	}

}

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*current;

	if (lst && f)
	{
		current = lst;
		while(current != NULL)
		{
			f(current->content);
			current = current->next;
		}
	}
}

int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*node4;

	head = NULL;
	node1 = ft_lstnew("hello");
	node2 = ft_lstnew("mohamed");
	node3 = ft_lstnew("gougriz");
	node4 = ft_lstnew("test");
	return (0);
}
