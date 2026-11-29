/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:21:42 by ayelkadi          #+#    #+#             */
/*   Updated: 2026/11/24 12:46:56 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	find_min(t_list *a)
{
	int		i;
	int		pos;
	int		min;
	t_list	*cur;

	i = 0;
	pos = 0;
	cur = a;
	min = *(int *)cur->content;
	while (cur)
	{
		if (*(int *)cur->content < min)
		{
			min = *(int *)cur->content;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
}

void	selection(t_list **a, t_list **b, int bench)
{
	int	pos;
	int	size;

	while (*a)
	{
		pos = find_min(*a);
		size = ft_lstsize(*a);
		if (pos <= size / 2)
			while (pos-- > 0)
				op_manager("ra", a, b, bench);
		else
			while (pos++ < size)
				op_manager("rra", a, b, bench);
		op_manager("pb", a, b, bench);
	}
	while (*b)
		op_manager("pa", a, b, bench);
}
