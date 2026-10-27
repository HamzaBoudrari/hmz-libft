/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 16:17:14 by haboudra          #+#    #+#             */
/*   Updated: 2026/10/27 15:18:43 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	countword(char const *s, char c)
{
	size_t	i;
	size_t count;

	i = 0;
	count = 0;
	while (s[i] != '\0')
	{
		if (s[i] != c)
		{
			while (s[i] != '\0' && s[i] != c)
				i++;
			count++;
		}
		if (s[i] == '\0')
			break;
		i++;
	}
	return (count);
}

static char	*getword(const char *s, char c)
{
	size_t	i;
	char	*get;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	get = malloc(sizeof(char) * (i + 1));
	if (!get)
		return (NULL);
	ft_strlcpy(get, s, i);
	return (get);
}

void	freethis(char **arr)
{
	size_t	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

char **ft_split(char const *s, char c)
 {
	size_t	i;
	size_t	j;
	size_t	n;
	char	**split;
	
	i = 0;
	j = 0;
	n = countword(s, c);
	split = malloc(sizeof(char) * (n + 1));
	if (!split)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		split[j] = getword(s + i, c);
		if (!split[j])
			free;
		i += ft_strlen(split[j]);
		j++;
	}
	split[j] = NULL;
	return (split);
 }

int main()
{
	printf("%ld\n", countword("hello,world,  i am", ','));
	printf("%s\n", getword(" i am", ' '));
}