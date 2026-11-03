/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 11:38:28 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/02 16:04:13 by haboudra         ###   ########.fr       */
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
// 	// char str[] = "hello";
// 	struct hmz test;
// 	test.a = 12;
// 	test.b = 100; 
// 	test.c = "hello";
// 	// ft_strlcpy(test.c,"hello", 6);
// 	// p = (char *)&test.a;
// 	p = (char *)&test.b;
// 	// p = (char *)test.c;
// 					//     0 0 0 0
// 	ft_memset(&p[0], 0b00111001, 1);        
// 	ft_memset(&p[1], 0b00000101, 1);
// 	ft_memset(&p[2], 0b00000000, 1);
// 	ft_memset(&p[3], 0b00000000, 1);
// 	printf("%d\n", test.a);
// 	printf("%d\n", test.b);
// 	// ft_memset(&p, 'v', 2);
// 	printf("%s\n", test.c);
// 	return 0;
//  }