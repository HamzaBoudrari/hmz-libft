/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 09:00:00 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/05 15:54:54 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*cpy;
	t_list	*content;
	if (!lst)
		return (NULL);
	cpy = NULL;
	while (lst)
	{
		content = f(lst->content);
		if (!content)
		{
			ft_lstclear(&cpy, del);
			return (NULL);
		}
		new = ft_lstnew(content);
		if(!new)
		{
			del(content);
			ft_lstclear(&cpy, del);
		}
		ft_lstadd_back(&cpy, new);
		lst = lst->next;
	}
	return (cpy);
}

void	msah(void* content)
{
	free(content);	
}

void	*hmz(void* Upper)
{
	char *c; 
	c = ft_strdup((char *)Upper);
	if(!c)
		return (NULL);
	int i;
	
	i = 0;
	while (c[i])
	{
		if (c[i] >= 'a' && c[i] <= 'z')
			c[i] = c[i] -32;
		i++;
	}
	return (c);
}

int main()
{
	t_list *node1;
	t_list *node2;
	t_list *node3;

	char a[6] = "hello";
	char b[6] = "world";
	char c[6] = "1337!";

	
	node1 = ft_lstnew(a);
	node2 = ft_lstnew(b);
	node3 = ft_lstnew(c);
	
	ft_lstmap(node1, hmz, msah);
	printf("%s\n", (char*)node1->content);
}
