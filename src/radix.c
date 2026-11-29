/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 17:20:30 by arauger           #+#    #+#             */
/*   Updated: 2026/11/23 19:27:37 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	ft_is_stack_wrong(t_list *stack)
{
	t_list	*cur;

	cur = stack->next;
	while (cur)
	{
		if (stack->index > cur->index)
			return (1);
		stack = stack->next;
		cur = cur->next;
	}
	return (0);
}

void	radix(t_list **a, t_list **b, int bench)
{
	int	bit;
	int	stack_size;

	bit = 0;
	while (ft_is_stack_wrong(*a))
	{
		stack_size = ft_lstsize(*a);
		while (stack_size > 0)
		{
			if ((((*a)->index >> bit) & 1) == 0)
				op_manager("pb", a, b, bench);
			else
				op_manager("ra", a, b, bench);
			stack_size--;
		}
		while (*b)
			op_manager("pa", a, b, bench);
		bit++;
	}
}
