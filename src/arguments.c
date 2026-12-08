/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arguments.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 11:15:26 by arauger           #+#    #+#             */
/*   Updated: 2026/11/25 10:37:43 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	arg_flag(char *argv)
{
	if (!ft_strncmp(argv, "--bench", 12))
		return (1);
	if (!ft_strncmp(argv, "--simple", 12))
		return (1);
	if (!ft_strncmp(argv, "--medium", 12))
		return (1);
	if (!ft_strncmp(argv, "--complex", 12))
		return (1);
	if (!ft_strncmp(argv, "--adaptive", 12))
		return (1);
	return (0);
}

int	ft_tab_size(char **argv, int size)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < size)
	{
		if (!ft_not_nbr(argv[i]))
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
			if (tab[i] == tab[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	ft_not_nbr(char *s)
{
	int	i;

	if (ft_long_nbr(s))
		return (1);
	i = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!ft_isdigit(s[i]))
		return (1);
	while (s[i])
	{
		if (!ft_isdigit(s[i]))
			return (1);
		i++;
	}
	return (0);
}

int	ft_verif_args(char **argv, int **tab, int size)
{
	int	i;
	int	nbrs;
	int	j;

	i = 0;
	j = 0;
	nbrs = ft_tab_size(argv, size);
	if (!nbrs)
		return (0);
	*tab = malloc(nbrs * sizeof(int));
	if (!*tab)
		return (0);
	while (i < size)
	{
		if (!arg_flag(argv[i]) && ft_not_nbr(argv[i]))
			break ;
		else if (!ft_not_nbr(argv[i]))
			(*tab)[j++] = ft_atoi(argv[i]);
		i++;
	}
	if (i < size || dup_in_args(*tab, nbrs))
		return (free(*tab), *tab = NULL, 0);
	return (1);
}
