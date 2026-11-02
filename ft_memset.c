/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 11:38:28 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/02 00:39:02 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	p = (unsigned char *)s;
	while (i < n)
	{
		p[i] = c;
		i++;
	}
	return (s);
}

// struct hmz
// {
// 	int a;
// 	int b;
// 	char *c;
// };

//  int main()
//  {
// 	char *p;
// 	char str[] = "hello";
// 	struct hmz test;
// 	test.a = 12;
// 	test.b = 100; 
// 	// ft_strlcpy(test.c,"hello", 6);
// 	// p = (char *)&test.a;
// 	// p = (char *)&test.b;
// 	// p = test.c;
// 					//     0 0 0 0
// 	// ft_memset(&p[0], 0b11000111, 1);
// 	// ft_memset(&p[1], 0b11111010, 1);
// 	// ft_memset(&p[2], 0b11111111, 1);
// 	// ft_memset(&p[3], 0b11111111, 1);
// 	printf("%d\n", test.a);
// 	printf("%d\n", test.b);
// 	ft_memset(str, 0, 3);
// 	printf("%s\n", str);
// 	return 0;
//  }