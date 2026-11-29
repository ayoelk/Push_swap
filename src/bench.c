/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:20:09 by arauger           #+#    #+#             */
/*   Updated: 2026/11/25 10:55:51 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

char	*ft_algo_complexity(double disorder, char *algo)
{
	char	*res;

	if (!algo[0] || !ft_strncmp(algo, "adaptive", 8))
	{
		if (disorder < 0.2)
			res = ft_strdup(" / O(n²)\n[bench] total_ops:   ");
		else if (disorder < 0.5)
			res = ft_strdup(" / O(n√n)\n[bench] total_ops:   ");
		else
			res = ft_strdup(" / O(n log n)\n[bench] total_ops:   ");
	}
	else if (!ft_strncmp(algo, "simple", 6))
		res = ft_strdup(" / O(n²)\n[bench] total_ops:   ");
	else if (!ft_strncmp(algo, "medium", 6))
		res = ft_strdup(" / O(n√n)\n[bench] total_ops:   ");
	else
		res = ft_strdup(" / O(n log n)\n[bench] total_ops:   ");
	return (res);
}

void	ft_benchmark(double disorder, char *algo)
{
	int		int_disorder;
	char	*complexity;
	char	*list;
	int		tab[11];

	int_disorder = (int)(disorder * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd(int_disorder / 100, 2);
	ft_putchar_fd('.', 2);
	if (int_disorder % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(int_disorder % 100, 2);
	ft_putstr_fd("%\n[bench] strategy: ", 2);
	if (!algo[0])
		ft_putstr_fd("Adaptive", 2);
	else
		ft_putstr_fd(algo, 2);
	complexity = ft_algo_complexity(disorder, algo);
	ft_putstr_fd(complexity, 2);
	free(complexity);
	list = op_memory(NULL, 0);
	ft_tab_ops(list, tab);
	ft_putnbr_fd(ft_nbr_ops(list), 2);
	ft_print_tab(tab);
	free(list);
}

void	ft_tab_ops(char *list, int *tab)
{
	int		i;
	int		size;
	char	**split;

	ft_set_to_0(tab, 11);
	i = 0;
	size = ft_nbr_ops(list);
	if (!size)
		return ;
	split = ft_split(list, ' ');
	while (i < size)
	{
		tab[identify_op(split[i])] += 1;
		free(split[i]);
		i++;
	}
	if (size)
		free(split);
}

int	identify_op(char *op)
{
	if (!ft_strncmp(op, "sa", 2))
		return (0);
	if (!ft_strncmp(op, "sb", 2))
		return (1);
	if (!ft_strncmp(op, "pa", 2))
		return (3);
	if (!ft_strncmp(op, "pb", 2))
		return (4);
	if (!ft_strncmp(op, "ra", 2))
		return (5);
	if (!ft_strncmp(op, "rb", 2))
		return (6);
	if (!ft_strncmp(op, "rra", 3))
		return (8);
	if (!ft_strncmp(op, "rrb", 3))
		return (9);
	return (-1);
}
