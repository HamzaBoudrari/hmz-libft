/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 10:32:36 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/06 08:35:00 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	intlen(long n)
{
	int	i;

	i = 1;
	if (n < 0)
	{
		n = n * -1;
		i++;
	}
	while (n >= 10)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	i;
	long	len;

	i = n;
	len = intlen(n);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (i < 0)
	{
		i = -i;
		str[0] = '-';
	}
	len--;
	while (i >= 10)
	{
		str[len] = (i % 10) + '0';
		i /= 10;
		len--;
	}
	str[len] = i + '0';
	return (str);
}

// int main()
// {
// 	char * res = ft_itoa(0);
// 	printf("%s\n", res);
// 	free(res);
// }