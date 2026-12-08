/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:54:58 by arauger           #+#    #+#             */
/*   Updated: 2026/11/24 14:01:49 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

void	op_manager(char *command, t_list **a, t_list **b, int bench)
{
	char	*tmp;

	if (bench)
	{
		tmp = op_memory(command, 0);
		free(tmp);
	}
	ft_putendl_fd(command, 1);
	if (!ft_strncmp(command, "sa", 2))
		swap(a);
	if (!ft_strncmp(command, "sb", 2))
		swap(b);
	if (!ft_strncmp(command, "pa", 2))
		push(b, a);
	if (!ft_strncmp(command, "pb", 2))
		push(a, b);
	if (!ft_strncmp(command, "ra", 2))
		rotate(a);
	if (!ft_strncmp(command, "rb", 2))
		rotate(b);
	if (!ft_strncmp(command, "rra", 3))
		rrotate(a);
	if (!ft_strncmp(command, "rrb", 3))
		rrotate(b);
}

void	optimized_rotate_a(t_list **stack, int pos, int bench)
{
	int	size;

	size = ft_lstsize(*stack);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			op_manager("ra", stack, NULL, bench);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			op_manager("rra", stack, NULL, bench);
			pos++;
		}
	}
}

void	optimized_rotate_b(t_list **stack, int pos, int bench)
{
	int	size;

	size = ft_lstsize(*stack);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			op_manager("rb", NULL, stack, bench);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			op_manager("rrb", NULL, stack, bench);
			pos++;
		}
	}
}
