/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:32:43 by arauger           #+#    #+#             */
/*   Updated: 2026/11/24 12:47:25 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int	ft_find_smallest(t_list *stack)
{
	int	value;

	value = *(int *)stack->content;
	while (stack->next)
	{
		stack = stack->next;
		if (*(int *)stack->content < value)
			value = *(int *)stack->content;
		else if (*(int *)stack->content < value)
			value = *(int *)stack->content;
	}
	return (value);
}

int	ft_find_smaller(t_list *stack, int small)
{
	int	value;

	while (stack)
	{
		if (*(int *)stack->content > small)
		{
			value = *(int *)stack->content;
			break ;
		}
		stack = stack->next;
	}
	if (!stack)
		return (0);
	while (stack->next)
	{
		stack = stack->next;
		if (*(int *)stack->content > small && *(int *)stack->content < value)
			value = *(int *)stack->content;
	}
	return (value);
}

void	ft_add_index(t_list **stack, int value, int index)
{
	t_list	*cur;

	cur = *stack;
	while (cur && *(int *)cur->content != value)
		cur = cur->next;
	cur->index = index;
}

void	index_stack(t_list **stack, int size)
{
	int	i;
	int	smallest;

	i = 1;
	smallest = ft_find_smallest(*stack);
	ft_add_index(stack, smallest, 0);
	while (i < size)
	{
		smallest = ft_find_smaller(*stack, smallest);
		ft_add_index(stack, smallest, i);
		i++;
	}
}
