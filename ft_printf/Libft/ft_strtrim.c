/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 10:51:55 by aauger            #+#    #+#             */
/*   Updated: 2026/10/26 09:53:34 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_c_in_set(char const c, char const *set)
{
	while (*set)
	{
		if (*set == c)
			return (1);
		set++;
	}
	return (0);
}

static int	ft_strlen_custom(char const *s1, char const *set)
{
	int	i;
	int	start;
	int	end;

	i = 0;
	start = 0;
	while (s1[i])
		i++;
	while (ft_c_in_set(s1[start], set) == 1 && start <= i)
		start++;
	if (start == i)
		return (0);
	end = i;
	while (ft_c_in_set(s1[end - 1], set) == 1 && end >= 0)
		end--;
	return (end - start);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		size;
	char	*res;

	i = 0;
	j = 0;
	size = ft_strlen_custom(s1, set);
	res = malloc(size + 1);
	if (!res)
		return (NULL);
	while (ft_c_in_set(s1[i], set))
		i++;
	while (j <= size - 1)
		res[j++] = s1[i++];
	res[j] = '\0';
	return (res);
}

// #include <stdio.h>
// int main (void)
// {
// 	char	*res;

// 	res = ft_strtrim("xxxCoucouXXX", "xX");
// 	printf("%s\n", res);
// 	free(res);
// }