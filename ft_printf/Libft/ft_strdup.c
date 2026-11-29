/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 12:45:09 by arauger           #+#    #+#             */
/*   Updated: 2026/11/24 14:22:35 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	int		i;
	char	*res;

	i = 0;
	res = malloc(ft_strlen(src) + 1);
	if (!res)
		return (NULL);
	if (src)
	{
		while (src[i])
		{
			res[i] = src[i];
			i++;
		}
	}
	res[i] = '\0';
	return (res);
}

// #include <stdio.h>
// int main (void)
// {
// 	char *str = "Bonjour";
// 	char *dup;
// 	dup = ft_strdup(str);
// 	printf("%s", dup);
// 	free(dup);
// }