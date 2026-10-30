/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 10:32:36 by haboudra          #+#    #+#             */
/*   Updated: 2026/10/30 08:05:50 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	intlen(int n)
{
	int	i;

	i = 0;
	if (n <= 0)
	{
		n = -n;
		i++;
	}
	while (n > 0)
	{
		n /= 10;
		i++;
	}
	return (i);
}

static char	*intochar(char *str, int n)
{
	int	i;

	i = intlen(n);
	str[i] = '\0';
	if (n <= 0)
	{
		str[0] = '-';
		n = -n;
	}
	while (n > 0)
	{
		str[--i] = (n % 10) + '0';
		n /= 10;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	if (n == 0)
		return (ft_strdup("0"));
	str = malloc(sizeof(char) * (intlen(n) + 1));
	if (!str)
		return (NULL);
	return (intochar(str, n));
}

// int main()
// {
// 	char * res = ft_itoa(-0);
// 	printf("%s\n", res);
// 	free(res);
// }