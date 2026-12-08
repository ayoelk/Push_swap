/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:29:33 by arauger           #+#    #+#             */
/*   Updated: 2026/11/24 15:43:43 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	find_chunk_nbr(t_list *stack, int min, int max)
{
	int		i;
	int		j;
	t_list	*tmp_i;
	t_list	*tmp_j;

	i = 0;
	j = ft_lstsize(stack) - 1;
	tmp_i = stack;
	while (i <= j)
	{
		if (tmp_i->index >= min && tmp_i->index < max)
			return (i);
		else
			tmp_i = tmp_i->next;
		tmp_j = ft_lstat(stack, j);
		if (tmp_j->index >= min && tmp_j->index < max)
			return (j);
		i++;
		j--;
	}
	return (-1);
}

int	find_max(t_list *stack)
{
	int			i;
	int			pos;
	int			max;
	t_list		*cur;

	i = 0;
	pos = 0;
	cur = stack;
	max = cur->index;
	while (cur)
	{
		if (cur->index > max)
		{
			max = cur->index;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
}

void	push_chunk_to_b(t_list **a, t_list **b, t_chunk limits, int bench)
{
	int	i;
	int	pos;

	i = limits.max - limits.min;
	while (*a && i > 0)
	{
		pos = find_chunk_nbr(*a, limits.min, limits.max);
		optimized_rotate_a(a, pos, bench);
		op_manager("pb", a, b, bench);
		if ((*b)->index < limits.min + (limits.max - limits.min) / 2)
			op_manager("rb", a, b, bench);
		i--;
	}
}

void	chunk(t_list **a, t_list **b, int bench)
{
	int		initial_size;
	int		chunk_size;
	t_chunk	limits;
	int		max_index;

	initial_size = ft_lstsize(*a);
	chunk_size = COEF * ft_sqrt(ft_lstsize(*a));
	limits.min = 0;
	while (*a)
	{
		limits.max = limits.min + chunk_size;
		if (limits.max > initial_size)
			limits.max = initial_size;
		push_chunk_to_b(a, b, limits, bench);
		limits.min = limits.max;
	}
	while (*b)
	{
		max_index = find_max(*b);
		optimized_rotate_b(b, max_index, bench);
		op_manager("pa", a, b, bench);
	}
}
