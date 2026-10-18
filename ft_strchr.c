/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 14:29:05 by haboudra          #+#    #+#             */
/*   Updated: 2026/10/18 19:03:20 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "libft.h"

// char *strchr(const char *s, int c)
// {
	
// }


#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "GeeksforGeeks";

    char *ptr = strchr(str, 's');

    if (ptr != NULL)
        printf("Character found at position: %c\n", str);
    else
        printf("Character not found\n");

    return 0;
}