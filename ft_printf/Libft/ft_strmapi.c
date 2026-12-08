/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 10:38:30 by aauger            #+#    #+#             */
/*   Updated: 2026/10/28 12:23:54 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*res;

	i = 0;
	res = malloc(ft_strlen(s) + 1);
	if (!res)
		return (NULL);
	while (s[i])
	{
		res[i] = f(i, s[i]);
		i++;
	}
	res[i] = '\0';
	return (res);
}

// char fonction(unsigned int i, char c)
// {
// 	(void)i;
// 	return (c + 1);
// }

// #include <stdio.h>
// int main (void)
// {
// 	char str[] = "ABCDE";
// 	char *res;
// 	res = ft_strmapi(str, fonction);
// 	printf("%s\n", str);
// 	printf("%s\n", res);
// 	free(res);
// }