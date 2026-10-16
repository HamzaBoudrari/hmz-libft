/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hboudrar <hboudrar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 10:18:22 by haboudra          #+#    #+#             */
/*   Updated: 2026/10/15 21:27:55 by hboudrar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "libft.h"
#include <stdio.h>

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		p[i] = 0;
		i++;
	}
}
// int main ()
//  {
// 	char str[]= "hello world!";
// 	int arr[]= {10, 55, -6, 17};
// 	int nb = 42;
// 	int *p = &nb;
// 	void *px = &nb;
// 	char c = 'A';
// 	char *k = &c;
// 	void *pl = &c;

// 	ft_bzero(str, 5);
// 	ft_bzero(arr, 5);
// 	printf("str is: %s\n", str);
// 	printf("arr is: %d %d\n", arr[0], arr[1]);
// 	 printf("nb =  %p\n", &nb);
// 	 printf("nb =  %p\n", (void *)p);
// 	 printf("nb =  %p\n", px);
// 	 printf("nb =  %d\n", nb);
// 	 printf("nb =  %d\n", *p);
// 	 printf("nb =  %d\n", *(int *)px);
// 	 printf("nb =  %p\n", &c);
// 	 printf("nb =  %p\n", k);
// 	 printf("nb =  %p\n", pl);
// 	 printf("nb =  %c\n", c);
// 	 printf("nb =  %c\n", *k);
// 	 printf("nb =  %c\n", *(char *)pl);

// }
