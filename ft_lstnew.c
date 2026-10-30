/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 08:58:56 by haboudra          #+#    #+#             */
/*   Updated: 2026/10/30 10:18:50 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

// int main()
// {
// 	char *str = "Fsocity";
// 	int n = 1337;
// 	t_list *node1 = ft_lstnew(str);
// 	t_list *node2 = ft_lstnew(&n);
// 	printf("%s\n", (char *)node1->content);
// 	printf("%d\n", *(int *)node2->content);
// 	free(node1);
// 	free(node2);
//  }
