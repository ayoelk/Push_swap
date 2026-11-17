/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arguments.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:15:26 by arauger           #+#    #+#             */
/*   Updated: 2026/11/17 12:51:23 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"

int	flag_in_arg(char *argv)
{
	if (!ft_strncmp(argv, "--bench", 7))
		return (1);
	if (!ft_strncmp(argv, "--simple", 8))
		return (1);
	if (!ft_strncmp(argv, "--medium", 8))
		return (1);
	if (!ft_strncmp(argv, "--complex", 9))
		return (1);
	if (!ft_strncmp(argv, "--adaptive", 10))
		return (1);
	return (0);
}

int	ft_tab_size(char **argv)
{
	int	i;
	int	count;

	i = 0;
	while (argv[i])
	{
		if (!flag_in_arg(argv[i]))
			count++;
		i++;
	}
	return (count);
}

int	dup_in_args(int *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] == tab[j++])
				return (1);
		}
		i++;
	}
	return (0);
}

int	ft_verif_args(char **argv, int **tab)
{
	int	flags;
	int	i;
	int	size;

	if (!argv)
		return (0);
	flags = 0;
	i = 0;
	size = ft_tab_size(argv);
	*tab = malloc(size + 1);
	while (argv[i])
	{
		if (flag_in_arg(argv[i]))
			flags++;
		else
			tab[i] = ft_atoi(argv[i]);
		i++;
	}
	tab[i] = NULL;
	if (dup_in_args(*tab, size))
	{
		free(*tab);
		return (0);
	}
	return (1 + flags);
}
