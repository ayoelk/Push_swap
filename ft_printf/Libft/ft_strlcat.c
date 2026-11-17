/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 14:50:17 by arauger           #+#    #+#             */
/*   Updated: 2026/10/26 17:43:39 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	dest_len;

	i = 0;
	j = 0;
	dest_len = ft_strlen(dest);
	if (size == 0)
		return (ft_strlen(src));
	while (dest[i] && i < size)
		i++;
	if (dest[i])
		return (i + ft_strlen(src));
	while (src[j] && i < size - 1)
		dest[i++] = src[j++];
	dest[i] = '\0';
	return (dest_len + ft_strlen(src));
}

// #include <stdio.h>
// #include <bsd/string.h> //compile avec flag -lbsd
// int main (void)
// {
// 	char dest1[20] = "Coucou";
// 	char dest2[20] = "Coucou";
// 	printf("%zu, %s\n", strlcat(dest1, "Test", 20), dest1);
// 	printf("%zu, %s\n", ft_strlcat(dest2,"Test", 20), dest2);
// }