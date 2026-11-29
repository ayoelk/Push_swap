/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tri.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 10:40:24 by arauger           #+#    #+#             */
/*   Updated: 2026/11/25 10:13:39 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	ft_flags(int size, char **args, char **algo)
{
	int	i;
	int	bench;

	i = 0;
	bench = 0;
	while (i < size)
	{
		if (arg_flag(args[i]))
		{
			if (!bench && !ft_strncmp(args[i], "--bench", 7))
				bench = 1;
			else if (ft_strncmp(args[i], "--bench", 7))
				ft_strlcpy(*algo, &args[i][2], 9);
		}
		i++;
	}
	return (bench);
}

void	ft_tri(t_list **a, t_list **b, char *algo, int bench)
{
	if (!algo[0] || !ft_strncmp(algo, "adaptive", 8))
		adaptive(a, b, bench);
	else if (!ft_strncmp(algo, "simple", 6))
		selection(a, b, bench);
	else if (!ft_strncmp(algo, "medium", 6))
		chunk(a, b, bench);
	else if (!ft_strncmp(algo, "complex", 7))
		radix(a, b, bench);
}

void	adaptive(t_list **a, t_list **b, int bench)
{
	double	disorder;

	disorder = compute_disorder(*a);
	if (disorder < 0.2)
		selection(a, b, bench);
	else if (disorder < 0.5)
		chunk(a, b, bench);
	else
		radix(a, b, bench);
}
