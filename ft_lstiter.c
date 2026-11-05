/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 09:00:26 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/05 15:08:15 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

// void	hmz(void *amzz)
// {
// 	char *c = (char *)amzz;
// 	int i = 0;
// 	while (c[i] != '\0')
// 	{
// 		c[i] = c[i] - 32;
// 		i++;
// 	}
// }
 

// int main()
// {
// 	t_list	*node1;
// 	t_list	*node2;
// 	t_list	*node3;
// 	char a[6] = "hello";
// 	char b[6] = "world";
// 	char c[6] = "motif";

// 	node1 = ft_lstnew(a);
// 	node2 = ft_lstnew(b);
// 	node3 = ft_lstnew(c);

// 	node1->next = node2;
// 	node2->next = node3;
	
// 	printf(" %s\n" , (char *)node1->content);
// 	printf(" %s\n" , (char *)node2->content);
// 	printf(" %s\n" , (char *)node3->content);
// 	ft_lstiter(node1, hmz);
// 	while (node1)
// 	{
// 		printf(" %s\n" , (char *)node1->content);
// 		node1 = node1->next;
// 	}
	


// }