/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 21:38:25 by haboudra          #+#    #+#             */
/*   Updated: 2026/10/28 21:09:05 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <string.h>

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	star;
	size_t	end;
	char	*trim;

	star = 0;
	if (!s1 || !set)
		return (NULL);
	end = ft_strlen(s1);
	while (s1[star] && ft_strchr(set, s1[star]))
		star++;
	while (end > star && ft_strchr(set, s1[end - 1]))
		end--;
	trim = ft_substr(s1, star, end - star);
	return (trim);
}

// int main()
// {
// 	char *res = ft_strtrim("", "a");
// 	printf("%s", res);
// 	free(res);
// }