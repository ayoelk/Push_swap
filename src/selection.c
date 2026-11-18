/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arauger <arauger@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:21:42 by ayelkadi          #+#    #+#             */
/*   Updated: 2026/11/17 15:24:08 by arauger          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

void	selection(t_list **a, t_list **b)
{
	int	pos;
	int	size;

	while (*a)
	{
		pos = find_min(*a);
		size = ft_lstsize(*a);
		if (pos <= size / 2)
			while (pos-- > 0)
				op_manager("ra", a, b);
		else
			while (pos++ < size)
				op_manager("rra", a, b);
		op_manager("pb", a, b);
	}
	while (*b)
		op_manager("pa", a, b);
}