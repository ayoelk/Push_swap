/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 14:28:56 by arauger           #+#    #+#             */
/*   Updated: 2026/10/30 10:36:35 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	ft_strcat(char *dest, char *src)
{
	size_t	i;
	size_t	j;
	size_t	dest_len;

	i = 0;
	j = 0;
	dest_len = ft_strlen(dest);
	while (dest[i])
		i++;
	while (src[j])
		dest[i++] = src[j++];
	dest[i] = '\0';
	return (dest_len + ft_strlen(src));
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*res;

	res = malloc(ft_strlen((char *)s1) + ft_strlen((char *)s2) + 1);
	if (!res)
		return (NULL);
	res[0] = '\0';
	ft_strcat(res, (char *)s1);
	ft_strcat(res, (char *)s2);
	return (res);
}

// #include <stdio.h>
// int main(void)
// {
// 	char *str1 = "Coucou";
// 	char *str2 = " les amis";
// 	char *res;
// 	res = ft_strjoin(str1, str2);
// 	printf("%s\n", res);
// 	free(res);
// }