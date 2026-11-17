/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 13:32:53 by arauger           #+#    #+#             */
/*   Updated: 2026/10/28 11:45:28 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (src[i] && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (ft_strlen(src));
}

// #include <stdio.h>
// #include <bsd/string.h> //compile avec flag -lbsd
// int main (void)
// {
// 	char dest[20] = "abc";
// 	char dest2[20] = "abc";
// 	printf("%zu, %s\n", strlcpy(dest, "hello", 6), dest);
// 	printf("%zu, %s\n", ft_strlcpy(dest2,"hello", 6), dest2);
// }