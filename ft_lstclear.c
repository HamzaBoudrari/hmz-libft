/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 09:00:54 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/05 15:49:14 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*head;
	t_list	*tmp;

	if (!lst || !del)
		return ;
	head = *lst;
	while (head != NULL)
	{
		tmp = head->next;
		del(head->content);
		free(head);
		head = tmp;
	}
	*lst = NULL;

}

// void	delete(void* amzz)
// {
// 	free(amzz);
// }

// int main()
// {
// 	t_list	*node1;
// 	t_list	*node2;
// 	t_list	*node3;
// 	t_list	*node4;
	
// 	node1 = malloc(sizeof(t_list));
// 	node2 = malloc(sizeof(t_list));
// 	node3 = malloc(sizeof(t_list));
// 	node4 = malloc(sizeof(t_list));

// 	(*node1).content = "hello";
// 	node2->content = "12";
// 	node3->content = "A";
// 	node4->content = "-9";
// 	node1->next = node2;
// 	node2->next = node3;
// 	node3->next = node4;
// 	node4->next = NULL;
	
// 	printf("%s\n", (char *)node1->content);
// 	printf("%p\n", (char *)node1->next);
// 	printf("%s\n", (char *)node4->content);
	
// 	ft_lstclear(&node1, delete);
// 	printf("%p\n", (char *)node1->next);
// 	printf("%s\n", (char *)node1->content);
// 	printf("%s\n", (char *)node4->content);
	
// }