/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   commands.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:59:57 by arauger           #+#    #+#             */
/*   Updated: 2026/11/23 16:41:53 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf/Libft/libft.h"
#include "ft_printf/ft_printf.h"
#include "push_swap.h"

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
