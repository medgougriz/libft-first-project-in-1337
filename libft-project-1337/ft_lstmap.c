/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 20:29:53 by mgougriz          #+#    #+#             */
/*   Updated: 2026/10/27 10:51:13 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_change(void *content)
{
	char	*p;
	size_t	i;

	if (!content)
		return (NULL);
	p = strdup((char *)content);
	if (!p)
		return (NULL);
	i = 0;
	while (p[i])
	{
		if (p[i] <= 'z' && p[i] >= 'a')
			p[i] -= 32;
		i++;
	}
	return((void *)p);
}

void	ft_free(void *newcontent)
{
	if (newcontent)
		free(newcontent);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*newnode;
	void	*newcontent;
	if (!lst || !f || !del)
		return (NULL);
	newlist = NULL;
	while (lst != NULL)
	{
		newcontent = f(lst->content);
		newnode = ft_lstnew(newcontent);
		if (!newnode)
		{
			del(newcontent);
			ft_lstclear(&newlist,del);
			return (NULL);
		}
		ft_lstadd_back(&newlist,newnode);
		lst = lst->next;
	}
	return (newlist);
}
