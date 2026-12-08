/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 10:30:28 by aauger            #+#    #+#             */
/*   Updated: 2026/11/24 14:15:28 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_free_all(char **tab, int i)
{
	while (i >= 0)
		free(tab[i--]);
	free(tab);
}

static int	ft_count_words(const char *s, char c)
{
	int	count;
	int	i;

	count = 0;
	i = 1;
	if (!s[0])
		return (0);
	if (s[0] != c)
		count++;
	while (s[i])
	{
		if (s[i] != c && s[i - 1] == c)
			count++;
		i++;
	}
	return (count);
}

static int	ft_strlen_custom(const char *s, char c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static char	*ft_strdup_custom(const char *s, char c)
{
	int		i;
	char	*res;

	i = 0;
	res = malloc(ft_strlen_custom(s, c) + 1);
	if (!res)
		return (NULL);
	while (s[i] && s[i] != c)
	{
		res[i] = s[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

char	**ft_split(char const *s, char c)
{
	int		i;
	int		words;
	char	**res;

	i = 0;
	words = ft_count_words(s, c);
	res = malloc((words + 1) * sizeof(char *));
	if (!res)
		return (NULL);
	res[words] = NULL;
	while (i < words)
	{
		while (*s == c)
			s++;
		res[i] = ft_strdup_custom(s, c);
		if (!res[i])
		{
			ft_free_all(res, i);
			return (NULL);
		}
		while (*s && *s != c)
			s++;
		i++;
	}
	return (res);
}

// #include <stdio.h>
// int main (void)
// {
// 	char *str = "aa bb cc";
// 	char **tab = ft_split(str, ' ');
// 	int	words = ft_count_words(str, ' ');
// 	for (int i = 0; i < words; i++)
// 	{
// 		printf("%s\n", tab[i]);
// 		free(tab[i]);
// 	}
// 	free(tab);
// }