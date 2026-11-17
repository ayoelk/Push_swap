/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:59:57 by arauger           #+#    #+#             */
/*   Updated: 2026/11/17 11:17:08 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"

void	op_manager(char *command, t_list **a, t_list **b)
{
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

void	swap(t_list **stack)
{
	t_list	*tmp;

	tmp = (*stack)->next;
	(*stack)->next = tmp->next;
	tmp->next = (*stack);
	*stack = tmp;
}

void	push(t_list **from, t_list **to)
{
	t_list	*tmp;

	if (!from)
		return ;
	tmp = *from;
	*from = (*from)->next;
	if (to)
		tmp->next = *to;
	else
		tmp->next = NULL;
	*to = tmp;
}

void	rotate(t_list **stack)
{
	t_list	*head;
	t_list	*tmp;

	tmp = *stack;
	head = tmp->next;
	*stack = head;
	tmp->next = NULL;
	ft_lstadd_back(stack, tmp);
}

void	rrotate(t_list **stack)
{
	t_list	*tmp;
	t_list	*last;
	int		i;

	i = ft_lstsize(*stack);
	tmp = *stack;
	while (i > 2)
	{
		tmp = tmp->next;
		i--;
	}
	last = tmp->next;
	last->next = *stack;
	*stack = last;
	tmp->next = NULL;
}
